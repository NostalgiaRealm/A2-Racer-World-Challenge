
/* ==== FUN_005f7940 @ 005f7940 ==== 
 * signature: undefined FUN_005f7940(void)
 * body: 005f7940-005f7a1c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f7940(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfbffffff;
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x38) + 4);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfdffffff;
      iVar2 = *piVar3;
    }
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    iVar2 = FUN_005d0e40(*(undefined4 *)(param_2 + 0x34));
    uVar1 = *(uint *)(param_2 + 0x50);
    if ((uVar1 & 0x8000000) == 0) {
      if (DAT_006590ec + 5 < iVar2) {
        *(uint *)(param_2 + 0x50) = uVar1 | 0x8000000;
        _DAT_00659e80 = _DAT_00659e80 + 1;
      }
    }
    else if ((iVar2 <= DAT_006590ec + 5) && ((iVar2 == DAT_006590ec || (DAT_00659760 != 0)))) {
      *(uint *)(param_2 + 0x50) = uVar1 & 0xf7ffffff;
    }
    if ((*(uint *)(param_2 + 0x50) & 0x8000000) == 0) {
      FUN_005db770(*(undefined4 *)(param_2 + 0x28),DAT_006596a4);
      *(undefined4 *)(param_2 + 0x28) = 0;
      iVar2 = *(int *)(param_2 + 0x38);
      if (iVar2 != 0) {
        piVar3 = (int *)(iVar2 + 4);
        iVar2 = *(int *)(iVar2 + 4);
        while (iVar2 != 0) {
          piVar3 = piVar3 + 1;
          *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfdffffff;
          iVar2 = *piVar3;
        }
      }
    }
  }
  return;
}


