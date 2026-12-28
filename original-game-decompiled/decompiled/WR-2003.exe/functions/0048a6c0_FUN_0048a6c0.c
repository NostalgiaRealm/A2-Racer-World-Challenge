
/* ==== FUN_0048a6c0 @ 0048a6c0 ==== 
 * signature: undefined FUN_0048a6c0(void)
 * body: 0048a6c0-0048a70c
 */

undefined4 __thiscall FUN_0048a6c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = FUN_0047c9e0(*(int *)(*(int *)(param_1 + 8) + iVar2 * 8) + 6,*param_2 + 6);
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 8) + 4 + iVar2 * 8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return 0;
}


