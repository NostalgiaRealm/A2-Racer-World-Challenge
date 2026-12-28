
/* ==== FUN_0049ed10 @ 0049ed10 ==== 
 * signature: undefined FUN_0049ed10(void)
 * body: 0049ed10-0049ed64
 */

void FUN_0049ed10(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (DAT_00633d04 == -1) {
    puVar2 = &DAT_006571b0;
    do {
      uVar1 = FUN_0055420a();
      *puVar2 = uVar1;
      puVar2 = puVar2 + 1;
    } while ((int)puVar2 < 0x65720c);
  }
  DAT_00633d04 = DAT_00633d04 + 1;
  if (DAT_00633d04 < 0x17) {
    DAT_00633d00 = (&DAT_006571b0)[DAT_00633d04];
    return;
  }
  DAT_00633d04 = 0;
  DAT_00633d00 = DAT_006571b0;
  return;
}


