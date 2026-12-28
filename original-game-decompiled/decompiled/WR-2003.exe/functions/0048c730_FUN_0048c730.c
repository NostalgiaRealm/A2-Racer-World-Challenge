
/* ==== FUN_0048c730 @ 0048c730 ==== 
 * signature: undefined FUN_0048c730(void)
 * body: 0048c730-0048c7c7
 */

int FUN_0048c730(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 local_4;
  
  uVar4 = 0;
  local_4 = 0;
  iVar2 = 0;
  if (*(int *)(param_1 + 0x1d0) != 0) {
    do {
      bVar6 = (*param_2 & 1 << ((byte)uVar4 & 0x1f)) != 0;
      uVar3 = 1 << ((byte)uVar4 & 0x1f);
      uVar5 = uVar4 >> 5;
      if (((*(uint *)(param_1 + 0x234 + uVar5 * 4) & uVar3) != 0) != bVar6) {
        if (bVar6) {
          puVar1 = (uint *)(param_1 + 0x234 + uVar5 * 4);
          *puVar1 = *puVar1 | uVar3;
          iVar2 = *(int *)(param_1 + 0x24c) + -1;
        }
        else {
          *(uint *)(param_1 + 0x234 + uVar5 * 4) = *(uint *)(param_1 + 0x234 + uVar5 * 4) & ~uVar3;
          iVar2 = *(int *)(param_1 + 0x24c) + 1;
        }
        *(int *)(param_1 + 0x24c) = iVar2;
        local_4 = local_4 + 1;
      }
      uVar4 = uVar4 + 1;
      iVar2 = local_4;
    } while (uVar4 < *(uint *)(param_1 + 0x1d0));
  }
  return iVar2;
}


