
/* ==== FUN_0042f098 @ 0042f098 ==== 
 * signature: undefined __register FUN_0042f098(void)
 * body: 0042f098-0042f109
 */

void FUN_0042f098(void)

{
  FUN_00402d60(*(int **)PTR_DAT_00449c80);
  *(undefined4 *)PTR_DAT_00449c80 = 0;
  FUN_00402d60(*(int **)PTR_DAT_00449d84);
  *(undefined4 *)PTR_DAT_00449d84 = 0;
  FUN_00402d60(DAT_0044a740);
  DAT_0044a740 = (int *)0x0;
  FUN_00402d60(DAT_0044a780);
  GlobalDeleteAtom(DAT_0044a74e);
  GlobalDeleteAtom(DAT_0044a74c);
  if (DAT_00449738 != (HMODULE)0x0) {
    FreeLibrary(DAT_00449738);
  }
  return;
}


