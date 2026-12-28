
/* ==== FUN_00478bd6 @ 00478bd6 ==== 
 * signature: undefined FUN_00478bd6(void)
 * body: 00478bd6-00478bdf
 */

undefined4 * FUN_00478bd6(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBX;
  undefined *puStack00000008;
  
  puStack00000008 = &UNK_00478b8f;
  timeGetTime();
  *(char *)(unaff_EBX + 0x56042444) = *(char *)(unaff_EBX + 0x56042444) + (char)extraout_ECX;
  extraout_ECX[1] = 0;
  *extraout_ECX = &PTR_FUN_00614340;
  extraout_ECX[2] = 0;
  FUN_00478090();
  extraout_ECX[4] = 0;
  *(undefined2 *)(extraout_ECX + 5) = 0;
  *(undefined2 *)((int)extraout_ECX + 0x16) = 0;
  extraout_ECX[6] = 0;
  *(undefined2 *)(extraout_ECX + 7) = 0;
  *(undefined2 *)((int)extraout_ECX + 0x1e) = 0;
  *extraout_ECX = &PTR_FUN_006178b0;
  return extraout_ECX;
}


