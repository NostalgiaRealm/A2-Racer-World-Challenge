
/* ==== FUN_004445b0 @ 004445b0 ==== 
 * signature: undefined FUN_004445b0(void)
 * body: 004445b0-00444653
 */

void __fastcall FUN_004445b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x34) + -4 + *(int *)(param_1 + 0x44) * 4);
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x44)) {
      do {
        *(undefined4 *)
         (*(int *)(param_1 + 0x74) +
         (*(int *)(param_1 + 0x90) * *(int *)(param_1 + 0x94) + iVar1) * 4) =
             *(undefined4 *)
              (*(int *)(param_1 + 0x10) +
              (*(int *)(param_1 + 0x40) * iVar2 + *(int *)(*(int *)(param_1 + 0x34) + iVar1 * 4)) *
              4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x44));
    }
    iVar1 = 0;
    if (*(int *)(param_1 + 0x44) != 1 && -1 < *(int *)(param_1 + 0x44) + -1) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x80) + iVar1 * 4) =
             *(undefined4 *)
              (*(int *)(param_1 + 0x10) +
              (*(int *)(*(int *)(param_1 + 0x34) + iVar1 * 4) * *(int *)(param_1 + 0x40) + iVar2) *
              4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x44) + -1);
    }
    iVar2 = FUN_004460d0();
    if (iVar2 != 1) {
      *(undefined4 *)(param_1 + 0x68) = 2;
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  }
  return;
}


