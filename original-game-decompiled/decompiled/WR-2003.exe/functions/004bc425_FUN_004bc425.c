
/* ==== FUN_004bc425 @ 004bc425 ==== 
 * signature: undefined FUN_004bc425(void)
 * body: 004bc425-004bc42f
 */

/* WARNING: This function may have set the stack pointer */

undefined4 * __fastcall FUN_004bc425(undefined4 *param_1)

{
  byte bVar1;
  int unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 in_CF;
  
  bVar1 = *(byte *)(unaff_EBX + -0x7d);
  *(byte *)(unaff_EBX + -0x7d) = (byte)(CONCAT11(in_CF,bVar1) >> 4) | bVar1 << 5;
  pcRam325dffef = s_DaviChunkDelimiter_0064450c;
  uRam325dffeb = 0x4bc442;
  uRam325dfff3 = unaff_ESI;
  puRam325dfff7 = param_1;
  FUN_00477f50();
  pcRam325dffef = (char *)0x325dfff7;
  uRam325dffeb = 0x4bc44e;
  FUN_004a6c20();
  pcRam325dffef = (char *)0x4bc457;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00618d30;
  return param_1;
}


