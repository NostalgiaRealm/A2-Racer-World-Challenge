
/* ==== FUN_005aacb0 @ 005aacb0 ==== 
 * signature: undefined FUN_005aacb0(void)
 * body: 005aacb0-005aae21
 */

void __fastcall FUN_005aacb0(int param_1)

{
  float *pfVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0x174);
  local_30 = 0;
  *pfVar1 = *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x160) -
            *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x164);
  *(float *)(param_1 + 0x178) =
       *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x164) -
       *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x15c);
  local_2c = 1;
  *(float *)(param_1 + 0x17c) =
       *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x15c) -
       *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x168);
  local_28 = 2;
  *(float *)(param_1 + 0x1a8) =
       *(float *)(param_1 + 0xc0) * *pfVar1 +
       *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 200) * *(float *)(param_1 + 0x17c);
  *(float *)(param_1 + 0x1ac) =
       *(float *)(param_1 + 0xcc) * *pfVar1 +
       *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x17c);
  *(float *)(param_1 + 0x1b4) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x17c);
  local_24 = *(undefined4 *)(param_1 + 0x1b4);
  *(float *)(param_1 + 0x1b8) =
       *(float *)(param_1 + 0x2c) * *pfVar1 +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x17c);
  local_20 = local_24;
  local_1c = local_24;
  FUN_005a9820(0,*(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),local_c,local_18)
  ;
  FUN_005a99e0(2,local_c,local_18,&local_24,&local_30,*(undefined4 *)(param_1 + 0x1b8));
  return;
}


