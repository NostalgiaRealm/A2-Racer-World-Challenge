
/* ==== FUN_005a3de0 @ 005a3de0 ==== 
 * signature: undefined FUN_005a3de0(void)
 * body: 005a3de0-005a3efc
 */

void __fastcall FUN_005a3de0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0x48);
  local_30 = *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0xc4) -
             *(float *)(param_1 + 0x160) * *(float *)(param_1 + 200);
  local_2c = *(float *)(param_1 + 200) * *(float *)(param_1 + 0x15c) -
             *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0x164);
  *pfVar1 = local_30;
  *(float *)(param_1 + 0x4c) = local_2c;
  local_28 = *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0x160) -
             *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0x15c);
  *(float *)(param_1 + 0x50) = local_28;
  *(float *)(param_1 + 0x78) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x4c) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x50);
  fVar2 = *pfVar1 * *(float *)(param_1 + 0x2c) +
          *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x4c) +
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x50);
  *(float *)(param_1 + 0x9c) = fVar2;
  FUN_005a27c0(0,0,-*(float *)(param_1 + 0x10c),local_c,local_18);
  FUN_005a27c0(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x78),
               *(float *)(param_1 + 0x1a8) + *(float *)(param_1 + 0x78),local_24,&local_30);
  FUN_005a2980(4,local_c,local_18,local_24,&local_30,fVar2);
  return;
}


