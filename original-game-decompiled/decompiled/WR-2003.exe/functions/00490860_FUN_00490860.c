
/* ==== FUN_00490860 @ 00490860 ==== 
 * signature: undefined FUN_00490860(void)
 * body: 00490860-004908cc
 */

undefined4 FUN_00490860(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  iVar2 = *(int *)(param_2 + 0xa4);
  if (((iVar1 == 0) || (iVar2 == 0)) ||
     (((*(uint *)(iVar1 + 0x28) & *(uint *)(iVar2 + 0x28)) != 0 &&
      ((*(uint *)(iVar1 + 0x2c) & *(uint *)(iVar2 + 0x2c)) == 0)))) {
    return 0;
  }
  if ((*(code **)(iVar1 + 8) != (code *)0x0) &&
     (cVar3 = (**(code **)(iVar1 + 8))(iVar1,iVar2,&param_1), cVar3 != '\0')) {
    return 0;
  }
  if ((*(code **)(iVar2 + 8) != (code *)0x0) &&
     (cVar3 = (**(code **)(iVar2 + 8))(iVar2,iVar1,&param_1), cVar3 != '\0')) {
    return 0;
  }
  return 1;
}


