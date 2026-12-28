
/* ==== FUN_004aed90 @ 004aed90 ==== 
 * signature: undefined FUN_004aed90(void)
 * body: 004aed90-004aedec
 */

undefined4 * __thiscall FUN_004aed90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 6) == '\0') {
    FUN_004aedf0(*param_1);
    *(undefined1 *)(param_1 + 6) = 1;
  }
  if ((*(short *)(param_1 + 3) == 0) && (iVar1 = 0, *(short *)(param_1 + 5) != 0)) {
    do {
      FUN_004ae7f0(*(undefined4 *)(param_1[4] + iVar1 * 4),param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 5));
    return param_1 + 2;
  }
  return param_1 + 2;
}


