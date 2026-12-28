
/* ==== FUN_00425894 @ 00425894 ==== 
 * signature: undefined4 __register FUN_00425894(int * param_1, int * param_2, int * param_3)
 * body: 00425894-004258c3
 */

undefined4 FUN_00425894(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    FUN_004258f4(param_1,param_2,param_3);
  }
  return uVar1;
}


