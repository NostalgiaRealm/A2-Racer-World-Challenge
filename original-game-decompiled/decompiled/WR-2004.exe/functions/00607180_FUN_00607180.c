
/* ==== FUN_00607180 @ 00607180 ==== 
 * signature: undefined FUN_00607180(void)
 * body: 00607180-006071b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00607180(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DAT_0066f278 = &PTR_FUN_00614b7c;
  puVar2 = &DAT_0066f280;
  for (iVar1 = 0x800; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_0066f27c = 1;
  FUN_00552acd(FUN_006071c0);
  return;
}


