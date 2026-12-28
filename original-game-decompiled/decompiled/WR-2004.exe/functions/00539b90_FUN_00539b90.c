
/* ==== FUN_00539b90 @ 00539b90 ==== 
 * signature: undefined FUN_00539b90(void)
 * body: 00539b90-00539be9
 */

int FUN_00539b90(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  while (0 < param_2) {
    puVar1 = (undefined4 *)FUN_005383a0(4,param_3);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
    param_3 = param_3 + 4;
    param_2 = param_2 + -1;
  }
  return param_3;
}


