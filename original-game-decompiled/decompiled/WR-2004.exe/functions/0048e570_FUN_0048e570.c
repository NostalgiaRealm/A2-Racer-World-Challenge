
/* ==== FUN_0048e570 @ 0048e570 ==== 
 * signature: undefined FUN_0048e570(void)
 * body: 0048e570-0048e5dc
 */

undefined4 FUN_0048e570(int param_1,int param_2)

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


