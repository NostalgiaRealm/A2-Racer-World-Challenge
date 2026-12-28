
/* ==== FUN_004b9a60 @ 004b9a60 ==== 
 * signature: undefined FUN_004b9a60(void)
 * body: 004b9a60-004b9aff
 */

void __thiscall FUN_004b9a60(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  piVar2 = param_3;
  iVar3 = 0;
  local_4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + local_4 * 4);
      if ((((*(char *)(iVar1 + 0x1c) == '\0') && (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != iVar3))
          && (iVar3 = iVar1, iVar1 != 0)) && (iVar4 = 0, *(short *)(iVar1 + 0xc) != 0)) {
        do {
          param_3 = (int *)((uint)param_3 & 0xffffff00);
          FUN_004b8570(param_2,piVar2,&param_3,*(undefined4 *)(param_1 + 0x28),param_4);
          if ((char)param_3 != '\0') {
            (**(code **)(*piVar2 + 0xa8))();
            param_3 = (int *)((uint)param_3 & 0xffffff00);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0xc));
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return;
}


