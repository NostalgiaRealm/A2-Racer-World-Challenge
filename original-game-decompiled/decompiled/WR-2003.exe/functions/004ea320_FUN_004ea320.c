
/* ==== FUN_004ea320 @ 004ea320 ==== 
 * signature: undefined FUN_004ea320(void)
 * body: 004ea320-004ea4c1
 */

void FUN_004ea320(int *param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte bVar7;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
  
  iVar3 = FUN_0047b310(s_ZBufferWrite_00646e30);
  iVar4 = FUN_0047b310(s_ZBufferTest_00646e24);
  if ((iVar3 != 0) || (iVar4 != 0)) {
    bVar7 = 1;
    param_2 = 1;
    piVar5 = (int *)(**(code **)(*param_1 + 0x74))(&param_1);
    iVar4 = *piVar5;
    if ((unaff_retaddr != (undefined4 *)0x0) &&
       ((iVar1 = unaff_retaddr[1], unaff_retaddr[1] = iVar1 + -1, iVar1 + -1 == 0 &&
        (unaff_retaddr != (undefined4 *)0x0)))) {
      (**(code **)*unaff_retaddr)(1);
    }
    if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x34), iVar4 != 0)) {
      bVar7 = *(byte *)(iVar4 + 0x14) >> 1 & 1;
      param_1 = (int *)(CONCAT31(param_1._1_3_,*(undefined1 *)(iVar4 + 0x14)) & 0xffffff01);
    }
    if (iVar3 != 0) {
      FUN_0047b470(&stack0x00000000);
      bVar7 = FUN_004776b0();
      FUN_004780a0();
    }
    if (unaff_EBX != 0) {
      FUN_0047b470(&stack0x00000000);
      uVar2 = FUN_004776b0();
      param_1 = (int *)CONCAT31(param_1._1_3_,uVar2);
      FUN_004780a0();
    }
    puVar6 = (undefined4 *)FUN_0047bb40(0x1c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_0058f450();
      *(undefined2 *)(puVar6 + 5) = 0;
      *puVar6 = &PTR_FUN_00614830;
      FUN_00407c60(1,0);
      FUN_00407c60(1,1);
      puVar6[6] = 3;
      puVar6[1] = puVar6[1] + 1;
    }
    if (bVar7 == 0) {
      *(ushort *)(puVar6 + 5) = *(ushort *)(puVar6 + 5) & 0xfffd;
    }
    else {
      *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) | 2;
    }
    if ((char)param_1 == '\0') {
      *(ushort *)(puVar6 + 5) = *(ushort *)(puVar6 + 5) & 0xfffe;
    }
    else {
      *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) | 1;
    }
    FUN_0056bef0(&param_1,0xb);
    if (((param_1 != (int *)0x0) && (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0))
       && (param_1 != (int *)0x0)) {
      (**(code **)*param_1)(1);
    }
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = puVar6[1] + 1;
    }
    FUN_0041b6b0(puVar6);
    FUN_0056c210();
    if (puVar6 != (undefined4 *)0x0) {
      piVar5 = puVar6 + 1;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        (**(code **)*puVar6)(1);
      }
    }
  }
  return;
}


