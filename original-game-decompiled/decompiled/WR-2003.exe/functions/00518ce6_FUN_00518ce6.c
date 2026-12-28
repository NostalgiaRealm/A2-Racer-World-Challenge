
/* ==== FUN_00518ce6 @ 00518ce6 ==== 
 * signature: undefined FUN_00518ce6(void)
 * body: 00518ce6-00518cef
 */

undefined4 __fastcall FUN_00518ce6(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined2 in_ES;
  
  pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),0x61) + -0x3ca6a13a);
  *pcVar1 = *pcVar1 + (char)param_1;
  iVar2 = FUN_00423d90(0xb0);
  if (iVar2 != 0) {
    uVar3 = FUN_00518d20(in_ES,param_1);
    return uVar3;
  }
  return 0;
}


