
/* ==== FUN_00414aca @ 00414aca ==== 
 * signature: undefined __register FUN_00414aca(void)
 * body: 00414aca-00414b77
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414aca(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a61c = _DAT_0044a61c + 1;
  if (_DAT_0044a61c == 0) {
    FUN_0040eaa0(DAT_0044a4d8);
    FUN_0040bd68((int)DAT_0044a614);
    FUN_00414a58();
    FUN_00402d60(DAT_0044a620);
    FUN_00402d60(DAT_0044a624);
    FUN_00411730(0,(char *)0x0);
    FUN_00402d60(DAT_0044a62c);
    DAT_0044a62c = (int *)0x0;
    pvVar1 = FUN_00405fd4();
    FUN_00402d60(*(int **)((int)pvVar1 + 0xc));
    FUN_00413b14();
    FUN_00402d60(DAT_0044a614);
    DAT_0044a614 = (int *)0x0;
    FUN_00405164(0x414ac4);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0044a630);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


