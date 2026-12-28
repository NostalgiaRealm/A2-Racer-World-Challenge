
/* ==== FUN_00466970 @ 00466970 ==== 
 * signature: undefined FUN_00466970(void)
 * body: 00466970-004669bd
 */

undefined4 __thiscall FUN_00466970(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((short)param_1[1] != 0) {
    do {
      iVar1 = __strcmpi((char *)(*(int *)(*(int *)(*param_1 + iVar2 * 4) + 0x10) + 6),
                        (char *)(*param_2 + 6));
      if (iVar1 == 0) {
        return *(undefined4 *)(*param_1 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  return 0;
}


