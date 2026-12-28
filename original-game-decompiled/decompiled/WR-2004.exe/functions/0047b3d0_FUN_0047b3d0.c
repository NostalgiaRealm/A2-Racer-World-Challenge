
/* ==== FUN_0047b3d0 @ 0047b3d0 ==== 
 * signature: undefined FUN_0047b3d0(void)
 * body: 0047b3d0-0047b40d
 */

undefined4 FUN_0047b3d0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0047aa40(param_1[2] + 6,*param_2 + 6);
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    param_1[1] = 0xffffffff;
    (**(code **)*param_1)(1);
  }
  return uVar2;
}


