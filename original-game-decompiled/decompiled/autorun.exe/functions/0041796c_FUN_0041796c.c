
/* ==== FUN_0041796c @ 0041796c ==== 
 * signature: undefined __register FUN_0041796c(void)
 * body: 0041796c-00417a07
 */

void FUN_0041796c(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  undefined4 *local_108;
  CHAR local_104 [256];
  
  pcStack_110 = (code *)&stack0xfffffffc;
  local_108 = (undefined4 *)0x0;
  pcStack_114 = thunk_FUN_00403480;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  DVar1 = GetLastError();
  if (DVar1 != 0) {
    DVar1 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar1,0x400,local_104,0x100,(va_list *)0x0);
    if (DVar1 != 0) {
      FUN_00403c18((int *)&local_108,local_104,0x100);
      piVar2 = FUN_0040aa68((int *)&DAT_0040da68,'\x01',local_108);
      FUN_004034b8(piVar2);
      goto LAB_004179ef;
    }
  }
  FUN_00417918();
LAB_004179ef:
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_00417a0f;
  pcStack_114 = (code *)0x417a07;
  FUN_004039e8((int *)&local_108);
  return;
}


