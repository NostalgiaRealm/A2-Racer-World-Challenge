
/* ==== FUN_005ab070 @ 005ab070 ==== 
 * signature: undefined FUN_005ab070(void)
 * body: 005ab070-005ab18e
 */

void __fastcall FUN_005ab070(int param_1)

{
  float *pfVar1;
  float fVar2;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0x60);
  local_30 = *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0xd0) -
             *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0xd4);
  local_2c = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x15c) -
             *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x164);
  *pfVar1 = local_30;
  *(float *)(param_1 + 100) = local_2c;
  local_28 = *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x160) -
             *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x15c);
  *(float *)(param_1 + 0x68) = local_28;
  *(float *)(param_1 + 0x84) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 100) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x68);
  *(float *)(param_1 + 0xa8) =
       *pfVar1 * *(float *)(param_1 + 0x2c) +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 100) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x68);
  FUN_005a9820(0,*(undefined4 *)(param_1 + 0x10c),0,local_c,local_18);
  fVar2 = *(float *)(param_1 + 0x84);
  FUN_005a9820(fVar2,fVar2,fVar2 + *(float *)(param_1 + 0x1ac),local_24,&local_30);
  FUN_005a99e0(0x20,local_c,local_18,local_24,&local_30,*(undefined4 *)(param_1 + 0xa8));
  return;
}


