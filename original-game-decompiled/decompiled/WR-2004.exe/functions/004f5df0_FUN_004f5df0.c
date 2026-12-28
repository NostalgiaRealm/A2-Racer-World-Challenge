
/* ==== FUN_004f5df0 @ 004f5df0 ==== 
 * signature: undefined FUN_004f5df0(void)
 * body: 004f5df0-004f5ead
 */

int __thiscall FUN_004f5df0(int *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar3 = param_2;
  FUN_00489d70(&param_2,param_2,s_Effect_00638620,s_EffectName_006386c0,&DAT_00654ebc);
  iVar4 = __strcmpi((char *)(param_2 + 6),(char *)(*param_1 + 6));
  FUN_00475e70();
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
          if (puVar5 == &DAT_00658890) {
            bVar2 = 1;
            goto LAB_004f5e80;
          }
        }
        bVar2 = 0;
LAB_004f5e80:
        if (((-(uint)bVar2 & (uint)piVar1) != 0) &&
           (iVar4 = FUN_004f5df0(-(uint)bVar2 & (uint)piVar1), iVar4 != 0)) {
          return iVar4;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar3 + 0xf0));
  }
  return 0;
}


