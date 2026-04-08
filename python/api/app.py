from fastapi import FastAPI
from pydantic import BaseModel

app = FastAPI()

class Trade(BaseModel):
    trade_id: str
    lei: str | None = None
    notional: float

@app.get("/health")
def health():
    return {"status": "ok"}

@app.post("/trade")
def create_trade(trade: Trade):
    if not trade.lei:
        return {"status": "rejected", "reason": "Missing LEI"}
    return {"status": "accepted", "trade_id": trade.trade_id}
