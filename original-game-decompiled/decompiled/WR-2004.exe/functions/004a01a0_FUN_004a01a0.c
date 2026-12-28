
/* ==== FUN_004a01a0 @ 004a01a0 ==== 
 * signature: undefined FUN_004a01a0(void)
 * body: 004a01a0-004a027d
 */

void __thiscall FUN_004a01a0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  
  if (*(int *)(param_1 + 0x88) == 0) goto LAB_004a0244;
  cVar4 = *(char *)(*(int *)(param_1 + 0x88) + 0x170);
  iVar2 = __strcmpi((char *)(*param_3 + 6),s_Collide_00633ff0);
  if (iVar2 == 0) {
LAB_004a0229:
    if (cVar4 == '\0') goto LAB_004a0244;
  }
  else {
    iVar2 = __strcmpi((char *)(*param_3 + 6),&DAT_00633fec);
    if (iVar2 == 0) {
      cVar4 = cVar4 == '\0';
      goto LAB_004a0229;
    }
    iVar2 = __strcmpi((char *)(*param_3 + 6),(char *)&PTR_DAT_00633fe8);
    if (iVar2 == 0) goto LAB_004a0229;
    iVar2 = __strcmpi((char *)(*param_3 + 6),s_toggle_00633fe0);
    if (iVar2 != 0) goto LAB_004a0244;
  }
  *(bool *)(*(int *)(param_1 + 0x88) + 0x170) = *(char *)(*(int *)(param_1 + 0x88) + 0x170) == '\0';
LAB_004a0244:
  iVar2 = 0;
  if (*(short *)(param_1 + 100) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x60) + iVar2 * 4);
      if (iVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(iVar1 + 8);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x40))(param_2,param_3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 100));
  }
  return;
}


