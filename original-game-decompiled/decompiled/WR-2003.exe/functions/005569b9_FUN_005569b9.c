
/* ==== FUN_005569b9 @ 005569b9 ==== 
 * signature: undefined FUN_005569b9(void)
 * body: 005569b9-005569bf
 */

undefined4 * FUN_005569b9(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool in_ZF;
  bool in_SF;
  float10 fVar5;
  int unaff_retaddr;
  int in_stack_00000014;
  undefined4 *in_stack_0000001c;
  
  if (in_SF) {
    fVar5 = (float10)(*(code *)(unaff_retaddr + -0x75))();
    fRamfff193e9 = (float)fVar5;
    *(int *)(in_stack_00000014 + 0x53042444) = *(int *)(in_stack_00000014 + 0x53042444) + -1;
    FUN_00558070();
    in_stack_0000001c[7] = 0;
    in_stack_0000001c[8] = 0;
    in_stack_0000001c[9] = 0;
    in_stack_0000001c[10] = 0;
    in_stack_0000001c[0xb] = 0;
    puVar3 = in_stack_0000001c + 0xc;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    in_stack_0000001c[0x22] = 0;
    in_stack_0000001c[0x23] = 0;
    in_stack_0000001c[0x24] = 0x3f800000;
    in_stack_0000001c[0x25] = 0x3f400000;
    in_stack_0000001c[0x26] = 0x3f800000;
    in_stack_0000001c[0x27] = 0x3f800000;
    in_stack_0000001c[0x28] = 0x3f800000;
    in_stack_0000001c[0x29] = 0x447a0000;
    in_stack_0000001c[0x2b] = 0;
    in_stack_0000001c[0x2c] = 0x3f800000;
    in_stack_0000001c[0x2d] = 0x3f800000;
    in_stack_0000001c[0x2e] = 0x3f800000;
    in_stack_0000001c[0x2f] = 0x3f666666;
    in_stack_0000001c[0x30] = 0x3f800000;
    in_stack_0000001c[0x31] = 0;
    *(undefined1 *)(in_stack_0000001c + 0x32) = 0;
    *(undefined1 *)((int)in_stack_0000001c + 0xc9) = 0;
    *(undefined1 *)((int)in_stack_0000001c + 0xca) = 1;
    *(undefined1 *)((int)in_stack_0000001c + 0xcb) = 0;
    *(undefined1 *)(in_stack_0000001c + 0x33) = 0;
    in_stack_0000001c[0x34] = 0xffffffff;
    in_stack_0000001c[0x35] = 0xffffffff;
    in_stack_0000001c[0x36] = 0xffffffff;
    in_stack_0000001c[0x37] = 0;
    in_stack_0000001c[0x38] = 0xffffffff;
    in_stack_0000001c[0x39] = 0;
    *in_stack_0000001c = &PTR_FUN_0061d1fc;
    thunk_FUN_004825b0();
    iVar2 = FUN_00481f60();
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puVar3 = (undefined4 *)in_stack_0000001c[0x22];
    if (((puVar3 != (undefined4 *)0x0) &&
        (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
       (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)();
    }
    in_stack_0000001c[0x22] = iVar2;
    if (in_stack_0000001c[0x23] != 0) {
      FUN_00401e50();
    }
    in_stack_0000001c[0x23] = 0;
    piVar4 = in_stack_0000001c + 7;
    iVar2 = 5;
    do {
      if (*piVar4 != 0) {
        FUN_00401e50();
      }
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = 5;
    do {
      FUN_0041bb00();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return in_stack_0000001c;
  }
  if (!in_ZF) {
    FUN_00423dd0();
  }
  return param_1;
}


