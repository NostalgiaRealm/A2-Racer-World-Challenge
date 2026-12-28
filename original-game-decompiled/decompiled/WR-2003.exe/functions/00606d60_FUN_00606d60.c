
/* ==== FUN_00606d60 @ 00606d60 ==== 
 * signature: undefined FUN_00606d60(void)
 * body: 00606d60-00606dc2
 */

void FUN_00606d60(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_00423d90(0x14);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0047d870(0x10000,0x4000,0x4000);
    }
    *(undefined4 *)(*(int *)(iVar2 + 4) + 0x3c) = 0x200;
    FUN_0047ee40(iVar2);
    *puVar1 = &PTR_FUN_006204a0;
    DAT_00668c90 = puVar1;
    return;
  }
  DAT_00668c90 = (undefined4 *)0x0;
  return;
}


