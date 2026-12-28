
/* ==== FUN_004455c4 @ 004455c4 ==== 
 * signature: undefined4 __register FUN_004455c4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004455c4-004455ee
 */

undefined4 FUN_004455c4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined3 extraout_var;
  
  if (((char)param_1[0x7e] == '\0') &&
     (cVar1 = FUN_0042b650(param_1,param_2,param_3), cVar1 != '\0')) {
    return CONCAT31(extraout_var,1);
  }
  return 0;
}


