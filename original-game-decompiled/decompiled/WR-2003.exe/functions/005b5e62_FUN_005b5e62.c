
/* ==== FUN_005b5e62 @ 005b5e62 ==== 
 * signature: undefined FUN_005b5e62(void)
 * body: 005b5e62-005b5e6f
 */

/* WARNING: Instruction at (ram,0x005b5eca) overlaps instruction at (ram,0x005b5ec9)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_005b5e62(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int in_EAX;
  undefined2 extraout_DX;
  uint in_stack_00000010;
  float *in_stack_00000014;
  float *in_stack_00000018;
  float *in_stack_0000001c;
  
  if (param_1 != 1 && in_EAX != -0x651df0) {
    in(0xd9);
    func_0x49341fb4();
    in(extraout_DX);
  }
  fVar1 = in_stack_0000001c[0xc];
  fVar17 = in_stack_0000001c[9];
  fVar18 = in_stack_0000001c[10];
  fVar2 = *in_stack_0000001c;
  fVar19 = in_stack_0000001c[0xb];
  fVar3 = in_stack_0000001c[1];
  fVar4 = in_stack_0000001c[2];
  fVar5 = in_stack_0000001c[3];
  fVar6 = in_stack_0000001c[4];
  fVar7 = in_stack_0000001c[5];
  fVar8 = in_stack_0000001c[6];
  fVar9 = in_stack_0000001c[7];
  fVar10 = in_stack_0000001c[8];
  for (in_stack_00000010 = in_stack_00000010 & 0xffff; in_stack_00000010 != 0;
      in_stack_00000010 = in_stack_00000010 - 1) {
    fVar11 = *in_stack_00000014;
    fVar12 = in_stack_00000014[1];
    fVar13 = in_stack_00000014[2];
    fVar14 = *in_stack_00000014;
    fVar15 = in_stack_00000014[1];
    fVar16 = in_stack_00000014[2];
    *in_stack_00000018 =
         in_stack_00000014[1] * fVar1 * fVar3 + *in_stack_00000014 * fVar1 * fVar2 +
         in_stack_00000014[2] * fVar1 * fVar4 + fVar17;
    in_stack_00000018[1] =
         fVar12 * fVar1 * fVar6 + fVar11 * fVar1 * fVar5 + fVar13 * fVar1 * fVar7 + fVar18;
    in_stack_00000014 = in_stack_00000014 + 3;
    in_stack_00000018[2] =
         fVar1 * fVar9 * fVar15 + fVar1 * fVar8 * fVar14 + fVar1 * fVar10 * fVar16 + fVar19;
    in_stack_00000018 = in_stack_00000018 + 3;
  }
  return;
}


