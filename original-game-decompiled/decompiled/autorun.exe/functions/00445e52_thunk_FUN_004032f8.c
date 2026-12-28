
/* ==== thunk_FUN_004032f8 @ 00445e52 ==== 
 * signature: undefined4 __register thunk_FUN_004032f8(void)
 * body: 00445e52-00445e56
 * thunk to: FUN_004032f8
 */

undefined4 thunk_FUN_004032f8(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedfade) {
      iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
    }
    else {
      FUN_00402c9c();
      if (DAT_0044a008 == (code *)0x0) {
        return 1;
      }
      iVar3 = (*DAT_0044a008)();
      if (iVar3 == 0) {
        uVar4 = FUN_00403477();
        return uVar4;
      }
    }
    iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
    piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
    while (piVar5 = (int *)*piVar9, iVar10 = iVar3, piVar5 != (int *)0x0) {
      while( true ) {
        iVar2 = *piVar5;
        if (iVar2 == iVar10) goto LAB_00403391;
        if (*(int *)(iVar2 + -0x28) == *(int *)(iVar10 + -0x28)) {
          bVar1 = **(byte **)(iVar2 + -0x2c);
          if (bVar1 == **(byte **)(iVar10 + -0x2c)) {
            pbVar7 = *(byte **)(iVar10 + -0x2c) + 1;
            bVar11 = pbVar7 == (byte *)0x0;
            FUN_00402a08((int *)(*(byte **)(iVar2 + -0x2c) + 1),(int *)pbVar7,(uint)bVar1);
            if (bVar11) goto LAB_00403391;
          }
        }
        piVar5 = (int *)*piVar9;
        if (*(int **)(iVar10 + -0x24) == (int *)0x0) break;
        iVar10 = **(int **)(iVar10 + -0x24);
      }
      piVar9 = piVar9 + 2;
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
        uVar4 = FUN_00403477();
        return uVar4;
      }
    }
LAB_00403391:
    if (in_stack_00000004->ExceptionCode == 0xeedfade) {
      if ((DAT_0044900c < 2) || (DAT_00449008 != '\0')) goto LAB_0040340b;
      piStack_24 = (int *)0x403403;
      iVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0xfffffff4);
    }
    else {
      uVar4 = (*DAT_0044a00c)();
      FUN_004030ec(uVar4,in_stack_0000000c);
      if ((DAT_0044900c == 0) || (DAT_00449008 != '\0')) goto LAB_0040340b;
      iVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0xfffffff4);
    }
    if (iVar3 != 0) {
LAB_0040340b:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      piStack_24 = piVar9;
      RtlUnwind(in_stack_00000008,(PVOID)0x40342b,in_stack_00000004,(PVOID)0x0);
      piVar9 = piStack_24;
      piStack_24 = (int *)0x403435;
      puVar6 = FUN_00405fd4();
      piStack_24 = (int *)*puVar6;
      *puVar6 = &piStack_24;
      *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00403480;
      FUN_00403120();
                    /* WARNING: Could not recover jumptable at 0x00403454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)piVar9[1])();
      return uVar4;
    }
  }
  return 1;
}


