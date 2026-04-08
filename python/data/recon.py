import pandas as pd

def run_recon():
    df = pd.DataFrame([
        {"trade_id": "T1", "status": "OK"},
        {"trade_id": "T2", "status": "BREAK"}
    ])
    print(df)
