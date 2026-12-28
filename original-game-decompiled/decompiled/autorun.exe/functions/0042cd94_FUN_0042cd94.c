
/* ==== FUN_0042cd94 @ 0042cd94 ==== 
 * signature: undefined4 __register FUN_0042cd94(int param_1, int * param_2, undefined4 * param_3)
 * body: 0042cd94-0042cda3
 */

undefined4 FUN_0042cd94(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0042d448(param_1,param_2,param_3);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}


