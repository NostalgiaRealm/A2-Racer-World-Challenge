
/* ==== FUN_005ab190 @ 005ab190 ==== 
 * signature: undefined FUN_005ab190(void)
 * body: 005ab190-005ab2b0
 */

void __fastcall FUN_005ab190(int param_1)

{
  float *pfVar1;
  float fVar2;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0x6c);
  local_30 = *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0xd0) -
             *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0xd4);
  local_2c = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x168) -
             *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x170);
  *pfVar1 = local_30;
  *(float *)(param_1 + 0x70) = local_2c;
  local_28 = *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x16c) -
             *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x168);
  *(float *)(param_1 + 0x74) = local_28;
  *(float *)(param_1 + 0x88) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x70) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0xac) =
       *pfVar1 * *(float *)(param_1 + 0x2c) +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x70) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x74);
  FUN_005a9820(0,*(undefined4 *)(param_1 + 0x110),0,local_c,local_18);
  fVar2 = *(float *)(param_1 + 0x88);
  FUN_005a9820(fVar2,fVar2 - *(float *)(param_1 + 0x1ac),fVar2,local_24,&local_30);
  FUN_005a99e0(0x40,local_c,local_18,local_24,&local_30,*(undefined4 *)(param_1 + 0xac));
  return;
}


