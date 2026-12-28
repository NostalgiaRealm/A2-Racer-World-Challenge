
/* ==== FUN_0042fc10 @ 0042fc10 ==== 
 * signature: undefined FUN_0042fc10(void)
 * body: 0042fc10-0042fc9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042fc10(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_006555b8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = FUN_0042fc00;
    puVar2 = puVar2 + 1;
  }
  _DAT_006555d0 = FUN_0042fc00;
  _DAT_006555dc = FUN_0042fc00;
  DAT_006555b8 = FUN_0042f6d0;
  DAT_006555bc = FUN_0042f6d0;
  _DAT_006555c0 = FUN_0042f6d0;
  _DAT_006555c4 = FUN_0042f970;
  _DAT_006555c8 = FUN_0042f990;
  _DAT_006555cc = FUN_0042f6d0;
  _DAT_006555d4 = FUN_0042f970;
  _DAT_006555d8 = FUN_0042f990;
  _DAT_006555e0 = FUN_0042f6d0;
  _DAT_006555e4 = FUN_0042f970;
  _DAT_006555e8 = FUN_0042f860;
  _DAT_006555ec = FUN_0042f860;
  _DAT_006555f0 = FUN_0042f860;
  _DAT_006555f4 = FUN_0042f9b0;
  return;
}


