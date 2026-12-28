
/* ==== FUN_004031cc @ 004031cc ==== 
 * signature: undefined4 __register FUN_004031cc(void)
 * body: 004031cc-004032ce;004032ef-004032f4
 */

undefined4 FUN_004031cc(void)

{
  DWORD DVar1;
  int iVar2;
  LONG LVar3;
  PEXCEPTION_RECORD pEVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  PEXCEPTION_RECORD in_stack_00000004;
  PCONTEXT in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    pEVar4 = in_stack_00000004;
    if (in_stack_00000004->ExceptionCode != 0xeedfade) {
      FUN_00402c9c();
      if (DAT_0044a00c == (code *)0x0) {
        return 1;
      }
      iVar2 = (*DAT_0044a00c)();
      if (iVar2 == 0) {
        return 1;
      }
      pEVar4 = in_stack_00000004;
      if (((in_stack_00000004->ExceptionCode != 0xeefface) &&
          (FUN_004030ec(iVar2,in_stack_0000000c), pEVar4 = in_stack_00000004, DAT_0044900c != 0)) &&
         (DAT_00449008 == '\0')) {
        LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004);
        if (LVar3 == 0) {
          return 1;
        }
        goto LAB_00403280;
      }
    }
    in_stack_00000004 = pEVar4;
    if (((DAT_0044900c < 2) || (DAT_00449008 != '\0')) ||
       (LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004), LVar3 != 0)) {
LAB_00403280:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      RtlUnwind(in_stack_00000008,(PVOID)0x4032a3,in_stack_00000004,(PVOID)0x0);
      pvVar5 = FUN_00405fd4();
      *(undefined1 **)pvVar5 = &stack0xffffffdc;
      DVar1 = in_stack_00000008->Dr0;
      in_stack_00000008->Dr0 = (DWORD)thunk_FUN_00403480;
      FUN_00403134();
                    /* WARNING: Could not recover jumptable at 0x004032cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)(DVar1 + 5))();
      return uVar6;
    }
  }
  return 1;
}


