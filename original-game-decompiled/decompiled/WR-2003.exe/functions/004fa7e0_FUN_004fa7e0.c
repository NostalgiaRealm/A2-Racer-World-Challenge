
/* ==== FUN_004fa7e0 @ 004fa7e0 ==== 
 * signature: undefined FUN_004fa7e0(void)
 * body: 004fa7e0-004fa894
 */

int __thiscall FUN_004fa7e0(int *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar3 = param_2;
  FUN_0048bfe0(&param_2,param_2,s_Effect_00646a64,s_EffectName_00646b08,&DAT_006633a4);
  iVar4 = __strcmpi((char *)(param_2 + 6),(char *)(*param_1 + 6));
  FUN_004780a0();
  if (iVar4 == 0) {
    return iVar3;
  }
  uVar6 = 0;
  if (*(int *)(iVar3 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(iVar3 + 0xe8) + uVar6 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[1]) {
          if (puVar5 == &DAT_00666f00) {
            bVar2 = 1;
            goto LAB_004fa867;
          }
        }
        bVar2 = 0;
LAB_004fa867:
        if (((-(uint)bVar2 & (uint)piVar1) != 0) &&
           (iVar4 = FUN_004fa7e0(-(uint)bVar2 & (uint)piVar1), iVar4 != 0)) {
          return iVar4;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar3 + 0xf0));
  }
  return 0;
}


