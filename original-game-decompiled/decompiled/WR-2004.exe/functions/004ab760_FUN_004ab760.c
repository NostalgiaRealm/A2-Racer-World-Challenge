
/* ==== FUN_004ab760 @ 004ab760 ==== 
 * signature: undefined FUN_004ab760(void)
 * body: 004ab760-004ab7ca
 */

void FUN_004ab760(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0065723c;
  if (DAT_0065723c != 0) {
    iVar3 = 0;
    if (*(short *)(DAT_0065723c + 5) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(iVar2 + 1) + iVar3 * 4);
        if (iVar1 != 0) {
          FUN_004a8bc0();
          thunk_FUN_00479b20(iVar1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar2 + 5));
    }
    FUN_00479a20(*(undefined4 *)(iVar2 + 1),(uint)*(ushort *)(iVar2 + 7) << 2);
    *(undefined2 *)(iVar2 + 5) = 0;
    *(undefined2 *)(iVar2 + 7) = 0;
    *(undefined4 *)(iVar2 + 1) = 0;
    thunk_FUN_00479b20(iVar2);
    DAT_0065723c = 0;
  }
  return;
}


