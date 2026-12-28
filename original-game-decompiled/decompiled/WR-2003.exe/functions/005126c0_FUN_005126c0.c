
/* ==== FUN_005126c0 @ 005126c0 ==== 
 * signature: undefined FUN_005126c0(void)
 * body: 005126c0-00512719
 */

bool __thiscall FUN_005126c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = param_2;
  uVar3 = FUN_0047aa70(&param_2,s_WildCard_0064a464,&DAT_006633a4);
  cVar2 = FUN_006062c0(uVar3);
  FUN_004780a0();
  if (cVar2 == '\0') {
    return false;
  }
  iVar4 = FUN_00512280(uVar1,param_1 + 0x34);
  return iVar4 != 0;
}


