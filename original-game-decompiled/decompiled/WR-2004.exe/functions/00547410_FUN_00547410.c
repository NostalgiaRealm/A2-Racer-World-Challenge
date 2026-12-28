
/* ==== FUN_00547410 @ 00547410 ==== 
 * signature: undefined FUN_00547410(void)
 * body: 00547410-005475b4
 */

void __thiscall FUN_00547410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  FUN_004dbce0(param_2);
  FUN_0049dd70(param_2);
  iVar1 = *(int *)(param_1 + 0x228);
  FUN_004d0e60(param_2);
  if (iVar1 == *(int *)(param_1 + 0x228)) {
    *(float *)(param_1 + 0x284) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x284);
  }
  else {
    *(undefined4 *)(param_1 + 0x284) = 0;
  }
  *(float *)(param_1 + 0x280) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x280);
  FUN_00546d80(param_2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x88) + 0x14);
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x6c);
  }
  if (*(char *)(iVar1 + 0x30) != '\0') {
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_0048f110();
    }
    *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(iVar1 + 0x8c);
    *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar1 + 0x90);
    *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar1 + 0x94);
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_0048f110();
    }
    puVar3 = (undefined4 *)(iVar1 + 0x68);
    puVar4 = (undefined4 *)(iVar5 + 0x2c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005475c0(iVar5,&stack0xfffffff0);
    *(undefined1 *)(*(int *)(param_1 + 0x29c) + 0x44) = 1;
  }
  FUN_00547070(param_2);
  FUN_00552c91(*(undefined4 *)(param_1 + 0x88),0,&CDaviGameObjectPhysics::RTTI_Type_Descriptor,
               &CCheapPhysicalVehicle::RTTI_Type_Descriptor,0);
  FUN_00548260(param_2,*(undefined4 *)(param_1 + 0x290),*(undefined4 *)(param_1 + 0x294));
  *(float *)(param_1 + 0x278) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x278);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049d430(param_1);
    FUN_0049d430(*(undefined4 *)(param_1 + 0x94));
  }
  return;
}


