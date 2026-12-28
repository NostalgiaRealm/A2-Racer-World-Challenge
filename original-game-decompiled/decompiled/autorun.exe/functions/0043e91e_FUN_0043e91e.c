
/* ==== FUN_0043e91e @ 0043e91e ==== 
 * signature: undefined __register FUN_0043e91e(int * param_1, int * param_2, undefined4 param_3)
 * body: 0043e91e-0043e9a9
 */

void FUN_0043e91e(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *piVar1;
  
  if (((param_2[1] & 0xfff0U) == 0xf020) && (param_1 == *(int **)(DAT_0044a7c8 + 0x38))) {
    FUN_00441974(DAT_0044a7c8,param_2);
    param_3 = extraout_ECX;
    piVar1 = extraout_EDX;
  }
  else if (((param_2[1] & 0xfff0U) != 0xf010) ||
          ((((*(byte *)(param_1 + 8) & 0x10) != 0 || (*(char *)((int)param_1 + 0x4b) == '\0')) ||
           (piVar1 = param_2, *(char *)((int)param_1 + 0x213) == '\x01')))) {
    FUN_00429cd0(param_1,(int)param_2,param_3);
    param_3 = extraout_ECX_00;
    piVar1 = extraout_EDX_00;
  }
  if ((((param_2[1] & 0xfff0U) == 0xf020) || ((param_2[1] & 0xfff0U) == 0xf120)) &&
     (((*(byte *)(param_1 + 8) & 0x10) == 0 && (*(char *)((int)param_1 + 0x4b) != '\0')))) {
    FUN_00402f3c(param_1,piVar1,param_3);
  }
  return;
}


