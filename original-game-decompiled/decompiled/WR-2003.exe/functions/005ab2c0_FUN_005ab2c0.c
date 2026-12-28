
/* ==== FUN_005ab2c0 @ 005ab2c0 ==== 
 * signature: undefined FUN_005ab2c0(void)
 * body: 005ab2c0-005ab46c
 */

void __fastcall FUN_005ab2c0(int param_1)

{
  float *pfVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0x180);
  *(float *)(param_1 + 0x1a4) =
       *(float *)(param_1 + 0x174) * *(float *)(param_1 + 0x174) +
       *(float *)(param_1 + 0x178) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 0x17c) * *(float *)(param_1 + 0x17c);
  *pfVar1 = *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0x178) -
            *(float *)(param_1 + 0x17c) * *(float *)(param_1 + 0x160);
  *(float *)(param_1 + 0x184) =
       *(float *)(param_1 + 0x17c) * *(float *)(param_1 + 0x15c) -
       *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0x174);
  *(float *)(param_1 + 0x188) =
       *(float *)(param_1 + 0x174) * *(float *)(param_1 + 0x160) -
       *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x178);
  *(float *)(param_1 + 0x1d4) =
       *(float *)(param_1 + 0xc0) * *pfVar1 +
       *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0x184) +
       *(float *)(param_1 + 200) * *(float *)(param_1 + 0x188);
  *(float *)(param_1 + 0x1d8) =
       *(float *)(param_1 + 0xcc) * *pfVar1 +
       *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x184) +
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x188);
  *(float *)(param_1 + 0x1bc) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x184) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x188);
  local_24 = *(undefined4 *)(param_1 + 0x1bc);
  *(float *)(param_1 + 0x1c8) =
       *(float *)(param_1 + 0x2c) * *pfVar1 +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x184) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x188);
  local_1c = *(float *)(param_1 + 0x1bc) + *(float *)(param_1 + 0x1a4);
  local_30 = 0;
  local_2c = 1;
  local_28 = 2;
  local_20 = local_24;
  FUN_005a9820(0,*(undefined4 *)(param_1 + 0x1d4),*(undefined4 *)(param_1 + 0x1d8),local_c,local_18)
  ;
  FUN_005a99e0(0x4000,local_c,local_18,&local_24,&local_30,*(undefined4 *)(param_1 + 0x1c8));
  return;
}


