
/* ==== FUN_00581f30 @ 00581f30 ==== 
 * signature: undefined FUN_00581f30(void)
 * body: 00581f30-00581f9c
 */

uint __thiscall FUN_00581f30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar2 = FUN_00580710(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
LAB_00581f5d:
    uVar2 = *(uint *)(param_2 + 0x34);
    if (uVar2 != 0) {
LAB_00581f64:
      return uVar2 & 0xffffff00;
    }
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_00581f94;
  }
  else {
    uVar2 = 0;
    if (*(uint *)(param_2 + 0x34) == 0) goto LAB_00581f64;
    uVar2 = *(uint *)(param_2 + 0x34);
    if (iVar1 == 0) goto LAB_00581f5d;
  }
  uVar3 = 0;
  if (*(ushort *)(param_1 + 8) != 0) {
    do {
      uVar2 = (uint)uVar3;
      if (*(char *)(uVar2 + iVar1) != *(char *)(*(int *)(param_2 + 0x34) + uVar2))
      goto LAB_00581f64;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 8));
  }
LAB_00581f94:
  return CONCAT31((int3)(uVar2 >> 8),1);
}


