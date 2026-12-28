
/* ==== FUN_004a1070 @ 004a1070 ==== 
 * signature: undefined FUN_004a1070(void)
 * body: 004a1070-004a10c4
 */

void FUN_004a1070(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (DAT_00642000 == -1) {
    puVar2 = &DAT_006656f8;
    do {
      uVar1 = FUN_00559d5a();
      *puVar2 = uVar1;
      puVar2 = puVar2 + 1;
    } while ((int)puVar2 < 0x665754);
  }
  DAT_00642000 = DAT_00642000 + 1;
  if (DAT_00642000 < 0x17) {
    DAT_00641ffc = (&DAT_006656f8)[DAT_00642000];
    return;
  }
  DAT_00642000 = 0;
  DAT_00641ffc = DAT_006656f8;
  return;
}


