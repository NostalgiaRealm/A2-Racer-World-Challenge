
/* ==== FUN_0042c300 @ 0042c300 ==== 
 * signature: undefined FUN_0042c300(void)
 * body: 0042c300-0042c369
 */

void __thiscall FUN_0042c300(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(ushort *)(param_1 + 0xda) - 1;
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xdc) + iVar1 * 4);
    while ((uint *)*puVar2 != param_2) {
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + -1;
      if (iVar1 < 0) {
        return;
      }
    }
    if (-1 < iVar1) {
      if (iVar1 < (int)(*(ushort *)(param_1 + 0xda) - 1)) {
        do {
          *(undefined4 *)(*(int *)(param_1 + 0xdc) + iVar1 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0xdc) + 4 + iVar1 * 4);
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)(*(ushort *)(param_1 + 0xda) - 1));
      }
      *(short *)(param_1 + 0xda) = *(short *)(param_1 + 0xda) + -1;
      *param_2 = *param_2 & 0xffffffcf;
    }
  }
  return;
}


