
/* ==== FUN_0050d9c0 @ 0050d9c0 ==== 
 * signature: undefined FUN_0050d9c0(void)
 * body: 0050d9c0-0050da19
 */

bool __thiscall FUN_0050d9c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = param_2;
  uVar3 = FUN_00478720(&param_2,s_WildCard_0063bf24,&DAT_00654ebc);
  cVar2 = FUN_005fa0c0(uVar3);
  FUN_00475e70();
  if (cVar2 == '\0') {
    return false;
  }
  iVar4 = FUN_0050d590(uVar1,param_1 + 0x34);
  return iVar4 != 0;
}


