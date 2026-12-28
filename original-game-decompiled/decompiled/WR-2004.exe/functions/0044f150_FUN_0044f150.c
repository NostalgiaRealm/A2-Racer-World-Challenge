
/* ==== FUN_0044f150 @ 0044f150 ==== 
 * signature: undefined FUN_0044f150(void)
 * body: 0044f150-0044f1fd
 */

void __fastcall FUN_0044f150(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_EBP;
  
  piVar2 = DAT_00658ccc;
  iVar4 = (**(code **)(*DAT_00658ccc + 4))(param_1);
  puVar1 = *(undefined4 **)(piVar2[3] + iVar4 * 4);
  while ((puVar1 != (undefined4 *)0x0 &&
         (cVar3 = (**(code **)(*piVar2 + 8))(param_1,*puVar1), cVar3 == '\0'))) {
    puVar1 = (undefined4 *)puVar1[2];
  }
  FUN_0059d860();
  piVar2 = DAT_00658ccc;
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 != 0) {
    iVar5 = (**(code **)(*DAT_00658ccc + 4))(iVar4);
    for (puVar1 = *(undefined4 **)(piVar2[3] + iVar5 * 4); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      cVar3 = (**(code **)(*piVar2 + 8))(iVar4,*puVar1);
      if (cVar3 != '\0') {
        *(undefined4 *)(unaff_EBX + 0x38) = puVar1[1];
        return;
      }
      param_1 = unaff_EBP;
    }
    *(undefined4 *)(unaff_EBX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  }
  return;
}


