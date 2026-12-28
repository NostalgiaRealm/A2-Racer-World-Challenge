
/* ==== FUN_004e5cd0 @ 004e5cd0 ==== 
 * signature: undefined FUN_004e5cd0(void)
 * body: 004e5cd0-004e5e5c
 */

void FUN_004e5cd0(int *param_1,undefined1 param_2)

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
  
  iVar3 = FUN_00478fb0(s_ZBufferWrite_006389d8);
  iVar4 = FUN_00478fb0(s_ZBufferTest_006389cc);
  if ((iVar3 != 0) || (iVar4 != 0)) {
    bVar7 = 1;
    param_2 = 1;
    piVar5 = (int *)(**(code **)(*param_1 + 0x74))(&param_1);
    iVar4 = *piVar5;
    if ((unaff_retaddr != (undefined4 *)0x0) &&
       (iVar1 = unaff_retaddr[1], unaff_retaddr[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*unaff_retaddr)(1);
    }
    if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x34), iVar4 != 0)) {
      bVar7 = *(byte *)(iVar4 + 0x14) >> 1 & 1;
      param_1 = (int *)(CONCAT31(param_1._1_3_,*(undefined1 *)(iVar4 + 0x14)) & 0xffffff01);
    }
    if (iVar3 != 0) {
      FUN_00479110(&stack0x00000000);
      bVar7 = FUN_00475510();
      FUN_00475e70();
    }
    if (unaff_EBX != 0) {
      FUN_00479110(&stack0x00000000);
      uVar2 = FUN_00475510();
      param_1 = (int *)CONCAT31(param_1._1_3_,uVar2);
      FUN_00475e70();
    }
    puVar6 = (undefined4 *)FUN_004799e0(0x1c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_00588770();
      *(undefined2 *)(puVar6 + 5) = 0;
      *puVar6 = &PTR_FUN_00608838;
      FUN_0045e3b0(1,0);
      FUN_0045e3b0(1,1);
      puVar6[6] = 3;
      puVar6[1] = puVar6[1] + 1;
    }
    if (bVar7 == 0) {
      *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) & 0xfd;
    }
    else {
      *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) | 2;
    }
    if ((char)param_1 == '\0') {
      *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) & 0xfe;
    }
    else {
      *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) | 1;
    }
    FUN_005667a0(&param_1,0xb);
    if ((param_1 != (int *)0x0) && (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      (**(code **)*param_1)(1);
    }
    puVar6[1] = puVar6[1] + 1;
    FUN_0041b0c0(puVar6);
    FUN_00566b50();
    piVar5 = puVar6 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*puVar6)(1);
    }
  }
  return;
}


