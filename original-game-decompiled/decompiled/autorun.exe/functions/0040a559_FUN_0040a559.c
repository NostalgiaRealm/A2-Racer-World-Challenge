
/* ==== FUN_0040a559 @ 0040a559 ==== 
 * signature: undefined __register FUN_0040a559(void)
 * body: 0040a559-0040a55b
 */

void FUN_0040a559(void)

{
  LCID LVar1;
  CALID Calendar;
  undefined4 *puVar2;
  int extraout_ECX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  CALID Calendar_00;
  byte **ppbVar4;
  CALTYPE CVar5;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte *pbStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppbVar4 = &pbStack_8;
  LVar1 = GetThreadLocale();
  FUN_0040a2d4(LVar1,0x100b,(undefined4 *)&DAT_0040a608,(int *)ppbVar4);
  Calendar = FUN_00407e08(pbStack_8,1,extraout_ECX);
  if (Calendar - 3 < 3) {
    CVar5 = 4;
    Calendar_00 = Calendar;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040a4a8,LVar1,Calendar_00,CVar5);
    iVar3 = 7;
    puVar2 = &DAT_0044a5d8;
    do {
      *puVar2 = 0xffffffff;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    CVar5 = 3;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040a4e4,LVar1,Calendar,CVar5);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040a5fa;
  pcStack_14 = (code *)0x40a5f2;
  FUN_004039e8((int *)&pbStack_8);
  return;
}


