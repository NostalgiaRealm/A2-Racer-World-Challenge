
/* ==== FUN_0040361c @ 0040361c ==== 
 * signature: undefined4 __register FUN_0040361c(void)
 * body: 0040361c-004036b7
 */

undefined4 FUN_0040361c(void)

{
  DWORD DVar1;
  LONG LVar2;
  PEXCEPTION_RECORD pEVar3;
  ULONG_PTR UVar4;
  undefined4 uVar5;
  PVOID pvVar6;
  PEXCEPTION_RECORD in_stack_00000004;
  PCONTEXT in_stack_00000008;
  
  if (((in_stack_00000004->ExceptionFlags & 6) != 0) ||
     ((DAT_00449008 == '\0' &&
      (LVar2 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004), LVar2 == 0)))) {
    return 0;
  }
  pEVar3 = (PEXCEPTION_RECORD)FUN_00402c9c();
  RtlUnwind(in_stack_00000008,(PVOID)0x403661,pEVar3,(PVOID)0x0);
  pEVar3 = in_stack_00000004;
  pvVar6 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  UVar4 = in_stack_00000004->ExceptionInformation[1];
  if (in_stack_00000004->ExceptionCode == 0xeedfade) {
LAB_00403690:
    FUN_004031ac(UVar4,(ULONG_PTR)pvVar6);
    if (DAT_0044a000 != (code *)0x0) {
      (*DAT_0044a000)();
    }
    uVar5 = FUN_004039dc(0xd9);
    return uVar5;
  }
  if ((DAT_0044a00c != (code *)0x0) && (UVar4 = (*DAT_0044a00c)(in_stack_00000004), UVar4 != 0)) {
    pvVar6 = pEVar3->ExceptionAddress;
    goto LAB_00403690;
  }
  DVar1 = in_stack_00000004->ExceptionCode;
  if ((int)DVar1 < -0x3fffff6d) {
    if (DVar1 == 0xc0000092) {
LAB_004035e9:
      uVar5 = 0xcf;
      goto LAB_0040360b;
    }
    if ((int)DVar1 < -0x3fffff71) {
      if (DVar1 == 0xc000008e) {
        uVar5 = 200;
        goto LAB_0040360b;
      }
      if (DVar1 == 0xc0000005) {
        uVar5 = 0xd8;
        goto LAB_0040360b;
      }
      if (DVar1 == 0xc000008c) {
        uVar5 = 0xc9;
        goto LAB_0040360b;
      }
      if (DVar1 == 0xc000008d) goto LAB_004035f5;
    }
    else {
      if (DVar1 + 0x3fffff71 < 2) goto LAB_004035e9;
      if (DVar1 + 0x3fffff71 == 2) {
        uVar5 = 0xcd;
        goto LAB_0040360b;
      }
    }
  }
  else if ((int)DVar1 < -0x3fffff69) {
    if (DVar1 == 0xc0000096) {
      uVar5 = 0xda;
      goto LAB_0040360b;
    }
    if (DVar1 == 0xc0000093) {
LAB_004035f5:
      uVar5 = 0xce;
      goto LAB_0040360b;
    }
    if (DVar1 == 0xc0000094) {
      uVar5 = 200;
      goto LAB_0040360b;
    }
    if (DVar1 == 0xc0000095) {
      uVar5 = 0xd7;
      goto LAB_0040360b;
    }
  }
  else {
    if (DVar1 == 0xc00000fd) {
      uVar5 = 0xca;
      goto LAB_0040360b;
    }
    if (DVar1 == 0xc000013a) {
      uVar5 = 0xd9;
      goto LAB_0040360b;
    }
  }
  uVar5 = 0xff;
LAB_0040360b:
  uVar5 = FUN_00403570(uVar5);
  return uVar5;
}


