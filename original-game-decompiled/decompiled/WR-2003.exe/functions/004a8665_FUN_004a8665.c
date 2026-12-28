
/* ==== FUN_004a8665 @ 004a8665 ==== 
 * signature: undefined FUN_004a8665(void)
 * body: 004a8665-004a866f
 */

undefined4 __thiscall FUN_004a8665(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_EAX;
  int iVar3;
  char unaff_BL;
  
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x77) + 0x60 + param_1 * 4);
  *pcVar1 = *pcVar1 + unaff_BL;
  iVar3 = 0;
  if (param_3 < 1) {
    return 1;
  }
  do {
    iVar2 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar2 + 1;
    *(undefined1 *)(iVar3 + param_2) = *(undefined1 *)(*(int *)(param_1 + 8) + iVar2);
    iVar3 = iVar3 + 1;
  } while (iVar3 < param_3);
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


