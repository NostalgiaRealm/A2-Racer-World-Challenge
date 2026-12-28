
/* ==== FUN_004abd20 @ 004abd20 ==== 
 * signature: undefined FUN_004abd20(void)
 * body: 004abd20-004abd8f
 */

undefined4 * __fastcall FUN_004abd20(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  if (*(char *)(param_1 + 6) == '\0') {
    FUN_004ac6e0(*param_1);
    *(undefined1 *)(param_1 + 6) = 1;
  }
  if ((*(short *)(param_1[1] + 2) == 0) && (iVar2 = 0, *(short *)(param_1 + 5) != 0)) {
    do {
      uVar1 = FUN_00475330(&local_4,&DAT_006355cc,
                           *(undefined4 *)(*(int *)(param_1[4] + iVar2 * 4) + 0xec));
      FUN_00475f90(uVar1);
      FUN_00475e70();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  return param_1 + 1;
}


