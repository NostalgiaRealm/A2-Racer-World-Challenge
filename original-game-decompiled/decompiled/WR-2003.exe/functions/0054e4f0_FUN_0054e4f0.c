
/* ==== FUN_0054e4f0 @ 0054e4f0 ==== 
 * signature: undefined FUN_0054e4f0(void)
 * body: 0054e4f0-0054e52e
 */

int FUN_0054e4f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_00490840();
  iVar2 = FUN_0054e4d0(uVar1);
  uVar1 = FUN_00490850();
  iVar3 = FUN_0054e4d0(uVar1);
  iVar4 = iVar3;
  if ((param_2 != iVar2) && (iVar4 = iVar2, param_2 != iVar3)) {
    iVar4 = 0;
  }
  return iVar4;
}


