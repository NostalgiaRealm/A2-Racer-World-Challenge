
/* ==== FUN_005a4860 @ 005a4860 ==== 
 * signature: undefined FUN_005a4860(void)
 * body: 005a4860-005a49f5
 */

void __fastcall FUN_005a4860(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24 [3];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0xf0);
  local_24[1] = 0.0;
  local_24[2] = 0.0;
  local_30 = 1;
  *pfVar1 = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xdc) -
            *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xf4) =
       *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0xe0) -
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xd8);
  local_2c = 0;
  *(float *)(param_1 + 0xf8) =
       *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xd8) -
       *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0xcc);
  local_28 = 2;
  *(float *)(param_1 + 0x144) =
       *(float *)(param_1 + 0x15c) * *pfVar1 +
       *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0x148) =
       *(float *)(param_1 + 0x168) * *pfVar1 +
       *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0x124) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0xf8);
  fVar2 = *(float *)(param_1 + 0x2c) * *pfVar1 +
          *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0xf4) +
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0x130) = fVar2;
  local_24[0] = -*(float *)(param_1 + 0x108);
  FUN_005a27c0(*(undefined4 *)(param_1 + 0x124),
               *(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x124),
               *(float *)(param_1 + 0x148) + *(float *)(param_1 + 0x124),local_c,local_18);
  FUN_005a2980(0x1000,local_24,&local_30,local_c,local_18,fVar2);
  return;
}


