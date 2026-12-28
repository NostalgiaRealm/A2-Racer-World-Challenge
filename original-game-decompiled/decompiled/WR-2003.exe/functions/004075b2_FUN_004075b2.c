
/* ==== FUN_004075b2 @ 004075b2 ==== 
 * signature: undefined FUN_004075b2(void)
 * body: 004075b2-004075bf
 */

/* WARNING: Removing unreachable block (ram,0x00407560) */

void __fastcall FUN_004075b2(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 in_EAX;
  int unaff_EBP;
  int unaff_EDI;
  int in_stack_0000001c;
  
  if (unaff_EBP + 1 < CONCAT22((short)((uint)param_2 >> 0x10),*(undefined2 *)(unaff_EDI + 4))) {
    pbVar1 = (byte *)(CONCAT31((int3)((uint)in_EAX >> 8),
                               (char)in_EAX + -0x75 +
                               ((longlong)(int)((longlong)*param_1 * 0x24548b00) !=
                               (longlong)*param_1 * 0x24548b00) + *(char *)(unaff_EBP + -0x74fc8b3f)
                              ) + -0x74);
    *pbVar1 = *pbVar1 | (byte)*(undefined2 *)(unaff_EDI + 4);
    swi(4);
    FUN_0049de60();
    if (((in_stack_0000001c != 0) && (*(int *)(in_stack_0000001c + 8) != 0)) &&
       (iVar2 = FUN_00402130(), iVar2 == 1)) {
      FUN_00402110();
    }
    FUN_0041bad0();
    FUN_004780a0();
    FUN_00407600();
    return;
  }
  FUN_004071e8();
  return;
}


