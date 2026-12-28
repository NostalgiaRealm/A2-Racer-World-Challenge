
/* ==== FUN_00476720 @ 00476720 ==== 
 * signature: undefined FUN_00476720(void)
 * body: 00476720-00476778
 */

undefined4 __thiscall FUN_00476720(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      iVar1 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0xc) + 6)
                        ,(char *)(*param_2 + 6));
      if (iVar1 == 0) {
        *param_3 = iVar2;
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  *param_3 = -1;
  return 0;
}


