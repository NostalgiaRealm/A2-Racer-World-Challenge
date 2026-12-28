
/* ==== FUN_0048a560 @ 0048a560 ==== 
 * signature: undefined FUN_0048a560(void)
 * body: 0048a560-0048a5fa
 */

int FUN_0048a560(int param_1,uint *param_2)

{
  uint uVar1;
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
        uVar1 = *(uint *)(param_1 + 0x234 + uVar5 * 4);
        if (bVar6) {
          *(uint *)(param_1 + 0x234 + uVar5 * 4) = uVar1 | uVar3;
          iVar2 = *(int *)(param_1 + 0x24c) + -1;
        }
        else {
          *(uint *)(param_1 + 0x234 + uVar5 * 4) = uVar1 & ~uVar3;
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


