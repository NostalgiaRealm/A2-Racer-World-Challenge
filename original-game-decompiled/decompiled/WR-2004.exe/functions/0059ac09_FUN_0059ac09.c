
/* ==== FUN_0059ac09 @ 0059ac09 ==== 
 * signature: undefined FUN_0059ac09(void)
 * body: 0059ac09-0059ac0b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint5 __fastcall FUN_0059ac09(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  char unaff_retaddr;
  
  uVar1 = uRamb50059ab;
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),uRamb50059ab);
  *unaff_EDI = uVar2;
  unaff_EDI[1] = uVar2;
  unaff_EDI[2] = uVar2;
  iVar3 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11((char)((uint)in_EAX >> 8) + (char)((uint)param_2 >> 8),uVar1));
  unaff_EDI[3] = iVar3;
  _DAT_00658478 = &DAT_00658774;
  return CONCAT14((char)param_2 + unaff_retaddr,(int)&DAT_00658474 + iVar3) ^ 0xd4;
}


