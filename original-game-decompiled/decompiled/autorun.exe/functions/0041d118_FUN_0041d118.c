
/* ==== FUN_0041d118 @ 0041d118 ==== 
 * signature: undefined __register FUN_0041d118(void)
 * body: 0041d118-0041d179
 */

void FUN_0041d118(void)

{
  BYTE BVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  byte bVar5;
  
  bVar5 = 0;
  iVar2 = MulDiv(8,DAT_0044a654,0x48);
  DAT_0044935c = -iVar2;
  if (PTR_DAT_00449da4[8] != '\0') {
    BVar1 = FUN_0041d0d4();
    if (BVar1 == 0x80) {
      puVar3 = &DAT_0041d17c;
      pcVar4 = s_MS_Sans_Serif_00449363;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pcVar4 = *puVar3;
        puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
        pcVar4 = pcVar4 + ((uint)bVar5 * -2 + 1) * 4;
      }
      iVar2 = MulDiv(9,DAT_0044a654,0x48);
      DAT_0044935c = -iVar2;
      DAT_00449362 = 0x80;
    }
  }
  return;
}


