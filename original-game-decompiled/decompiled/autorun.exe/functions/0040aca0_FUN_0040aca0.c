
/* ==== FUN_0040aca0 @ 0040aca0 ==== 
 * signature: undefined __register FUN_0040aca0(int param_1)
 * body: 0040aca0-0040ace0
 */

void FUN_0040aca0(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0044a5fc;
  if ((param_1 != 1) && (piVar1 = DAT_0044a600, param_1 != 2)) {
    if (param_1 - 3U < 0x16) {
      piVar1 = FUN_0040aa68(*(int **)(&DAT_00449220 + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_00449224 + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_0040ac20();
    }
  }
  FUN_004034b8(piVar1);
  return;
}


