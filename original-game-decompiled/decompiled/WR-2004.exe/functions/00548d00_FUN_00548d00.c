
/* ==== FUN_00548d00 @ 00548d00 ==== 
 * signature: undefined FUN_00548d00(void)
 * body: 00548d00-00548d3e
 */

int FUN_00548d00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0048e550();
  iVar2 = FUN_00548ce0(uVar1);
  uVar1 = FUN_0048e560();
  iVar3 = FUN_00548ce0(uVar1);
  iVar4 = iVar3;
  if ((param_2 != iVar2) && (iVar4 = iVar2, param_2 != iVar3)) {
    iVar4 = 0;
  }
  return iVar4;
}


