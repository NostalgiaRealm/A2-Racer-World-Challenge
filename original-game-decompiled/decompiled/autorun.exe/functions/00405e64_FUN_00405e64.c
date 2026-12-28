
/* ==== FUN_00405e64 @ 00405e64 ==== 
 * signature: undefined __register FUN_00405e64(void)
 * body: 00405e64-00405f4b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405e64(void)

{
  WORD WVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_0044a428 == 0;
  _DAT_0044a428 = _DAT_0044a428 + -1;
  if (bVar3) {
    DAT_0044a034 = 0;
    DAT_0044a03c = 0;
    _DAT_0044a040 = 0;
    DAT_0044a046 = 2;
    DAT_0044a047 = 2;
    DAT_0044a048 = 3;
    _DAT_0044a3f0 = 0;
    _DAT_0044a400 = 1;
    _DAT_0044a410 = 10;
    _DAT_0044a418 = 0x80020004;
    DAT_0044a3e4 = 0x4046f4;
    DAT_0044a3e8 = thunk_FUN_00402744;
    _DAT_0044a3ec = 0x4046f4;
    uVar2 = FUN_00402ba8();
    if ((char)uVar2 != '\0') {
      FUN_00402bd8();
    }
    FUN_00402c9c();
    FUN_004055fa((undefined4 *)&DAT_0044a04c,"");
    FUN_004055fa((undefined4 *)&DAT_0044a218,"");
    _DAT_0044a02c = GetCommandLineA();
    WVar1 = FUN_00401334();
    DAT_0044a028 = CONCAT22(extraout_var,WVar1);
    _DAT_0044a020 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


