
/* ==== FUN_0057c460 @ 0057c460 ==== 
 * signature: undefined FUN_0057c460(void)
 * body: 0057c460-0057c4cb
 */

uint __thiscall FUN_0057c460(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar2 = FUN_0057aca0(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
LAB_0057c48d:
    uVar2 = *(uint *)(param_2 + 0x34);
    if (uVar2 != 0) {
LAB_0057c494:
      return uVar2 & 0xffffff00;
    }
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_0057c4c3;
  }
  else {
    uVar2 = 0;
    if (*(uint *)(param_2 + 0x34) == 0) goto LAB_0057c494;
    uVar2 = *(uint *)(param_2 + 0x34);
    if (iVar1 == 0) goto LAB_0057c48d;
  }
  uVar3 = 0;
  if (*(ushort *)(param_1 + 8) != 0) {
    do {
      uVar2 = (uint)uVar3;
      if (*(char *)(uVar2 + iVar1) != *(char *)(*(int *)(param_2 + 0x34) + uVar2))
      goto LAB_0057c494;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 8));
  }
LAB_0057c4c3:
  return CONCAT31((int3)(uVar2 >> 8),1);
}


