
/* ==== FUN_005ab470 @ 005ab470 ==== 
 * signature: undefined FUN_005ab470(void)
 * body: 005ab470-005ab5ee
 */

void __fastcall FUN_005ab470(int param_1)

{
  float *pfVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0x18c);
  local_30 = 1;
  *pfVar1 = *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x178) -
            *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x17c);
  *(float *)(param_1 + 400) =
       *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x17c) -
       *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x174);
  local_2c = 0;
  *(float *)(param_1 + 0x194) =
       *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x174) -
       *(float *)(param_1 + 0x178) * *(float *)(param_1 + 0x168);
  local_28 = 2;
  *(float *)(param_1 + 0x1e0) =
       *(float *)(param_1 + 0xc0) * *pfVar1 +
       *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 400) +
       *(float *)(param_1 + 200) * *(float *)(param_1 + 0x194);
  *(float *)(param_1 + 0x1e4) =
       *(float *)(param_1 + 0xcc) * *pfVar1 +
       *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 400) +
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x194);
  *(float *)(param_1 + 0x1c0) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 400) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x194);
  local_20 = *(undefined4 *)(param_1 + 0x1c0);
  *(float *)(param_1 + 0x1cc) =
       *(float *)(param_1 + 0x2c) * *pfVar1 +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 400) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x194);
  local_24 = *(float *)(param_1 + 0x1c0) - *(float *)(param_1 + 0x1a4);
  local_1c = local_20;
  FUN_005a9820(0,*(undefined4 *)(param_1 + 0x1e0),*(undefined4 *)(param_1 + 0x1e4),local_c,local_18)
  ;
  FUN_005a99e0(0x8000,local_c,local_18,&local_24,&local_30,*(undefined4 *)(param_1 + 0x1cc));
  return;
}


