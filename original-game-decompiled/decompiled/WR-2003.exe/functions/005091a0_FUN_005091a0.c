
/* ==== FUN_005091a0 @ 005091a0 ==== 
 * signature: undefined FUN_005091a0(void)
 * body: 005091a0-005091ec
 */

undefined4 __thiscall FUN_005091a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      iVar1 = __strcmpi((char *)(*param_2 + 6),
                        (char *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + 8) + 6));
      if (iVar1 == 0) goto LAB_005091de;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  iVar2 = -1;
LAB_005091de:
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + 0xc);
}


