
/* ==== FUN_00611fa0 @ 00611fa0 ==== 
 * signature: undefined FUN_00611fa0(void)
 * body: 00611fa0-00611fd6
 */

undefined4 FUN_00611fa0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00423d90(0x10);
  if (iVar1 != 0) {
    uVar2 = FUN_00611cb0();
    FUN_0058efb0(uVar2);
    return uVar2;
  }
  FUN_0058efb0(0);
  return 0;
}


