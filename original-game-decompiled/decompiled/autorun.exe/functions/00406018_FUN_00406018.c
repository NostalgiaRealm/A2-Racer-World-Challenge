
/* ==== FUN_00406018 @ 00406018 ==== 
 * signature: undefined __register FUN_00406018(void)
 * body: 00406018-00406062
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406018(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_0044a4d8,local_10c,0x105);
  _DAT_004490b4 = FUN_00404f60(local_10c);
  if (_DAT_004490b4 == (HMODULE)0x0) {
    _DAT_004490b4 = DAT_004490a8;
  }
  FUN_00405248((undefined4 *)&DAT_004490a4);
  return;
}


