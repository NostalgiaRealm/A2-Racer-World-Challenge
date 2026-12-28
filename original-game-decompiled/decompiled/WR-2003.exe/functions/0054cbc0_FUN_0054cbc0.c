
/* ==== FUN_0054cbc0 @ 0054cbc0 ==== 
 * signature: undefined FUN_0054cbc0(void)
 * body: 0054cbc0-0054cd64
 */

void __thiscall FUN_0054cbc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = param_2;
  FUN_004e00a0(param_2);
  FUN_004a0320(param_2);
  iVar1 = *(int *)(param_1 + 0x228);
  FUN_004d4d50(param_2);
  if (iVar1 == *(int *)(param_1 + 0x228)) {
    *(float *)(param_1 + 0x284) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x284);
  }
  else {
    *(undefined4 *)(param_1 + 0x284) = 0;
  }
  *(float *)(param_1 + 0x280) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x280);
  FUN_0054c550(param_2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x88) + 0x14);
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    param_2 = 0;
  }
  else {
    param_2 = *(int *)(param_1 + 0x6c);
  }
  if (*(char *)(iVar1 + 0x30) != '\0') {
    local_c = *(undefined4 *)(param_2 + 0x50);
    local_8 = *(undefined4 *)(param_2 + 0x54);
    local_4 = *(undefined4 *)(param_2 + 0x58);
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_00491410();
    }
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(iVar1 + 0x8c);
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(iVar1 + 0x90);
    *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(iVar1 + 0x94);
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_00491410();
    }
    puVar4 = (undefined4 *)(iVar1 + 0x68);
    puVar5 = (undefined4 *)(param_2 + 0x2c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0054cd70(param_2,&local_c);
    *(undefined1 *)(*(int *)(param_1 + 0x29c) + 0x44) = 1;
  }
  FUN_0054c800(iVar2);
  FUN_005587e1(*(undefined4 *)(param_1 + 0x88),0,&CDaviGameObjectPhysics::RTTI_Type_Descriptor,
               &CCheapPhysicalVehicle::RTTI_Type_Descriptor,0);
  FUN_0054da10(iVar2,*(undefined4 *)(param_1 + 0x290),*(undefined4 *)(param_1 + 0x294));
  *(float *)(param_1 + 0x278) = *(float *)(iVar2 + 4) + *(float *)(param_1 + 0x278);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
    FUN_0049faf0(*(undefined4 *)(param_1 + 0x94));
  }
  return;
}


