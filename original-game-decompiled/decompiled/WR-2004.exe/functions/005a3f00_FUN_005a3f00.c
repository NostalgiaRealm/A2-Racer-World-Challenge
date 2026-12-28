
/* ==== FUN_005a3f00 @ 005a3f00 ==== 
 * signature: undefined FUN_005a3f00(void)
 * body: 005a3f00-005a401c
 */

void __fastcall FUN_005a3f00(int param_1)

{
  float *pfVar1;
  float fVar2;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0x54);
  local_30 = *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0xc4) -
             *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 200);
  local_2c = *(float *)(param_1 + 200) * *(float *)(param_1 + 0x168) -
             *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0x170);
  *pfVar1 = local_30;
  *(float *)(param_1 + 0x58) = local_2c;
  local_28 = *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0x16c) -
             *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0x168);
  *(float *)(param_1 + 0x5c) = local_28;
  *(float *)(param_1 + 0x7c) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x58) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x5c);
  fVar2 = *pfVar1 * *(float *)(param_1 + 0x2c) +
          *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x58) +
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0xa0) = fVar2;
  FUN_005a27c0(0,0,-*(float *)(param_1 + 0x110),local_c,local_18);
  FUN_005a27c0(*(undefined4 *)(param_1 + 0x7c),
               *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x1a8),
               *(undefined4 *)(param_1 + 0x7c),local_24,&local_30);
  FUN_005a2980(8,local_c,local_18,local_24,&local_30,fVar2);
  return;
}


