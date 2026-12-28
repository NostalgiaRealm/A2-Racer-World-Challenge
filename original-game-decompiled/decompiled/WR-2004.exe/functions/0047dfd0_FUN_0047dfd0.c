
/* ==== FUN_0047dfd0 @ 0047dfd0 ==== 
 * signature: undefined FUN_0047dfd0(void)
 * body: 0047dfd0-0047e00f
 */

int * FUN_0047dfd0(int *param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    *param_1 = param_2;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 3) = param_3;
    iVar1 = FUN_0047e0e0(param_1 + 4,param_2 + -0x10);
    FUN_0047df90(iVar1,0);
    param_1[2] = iVar1;
  }
  return param_1;
}


