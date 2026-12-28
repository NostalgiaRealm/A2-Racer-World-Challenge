
/* ==== FUN_00445bd8 @ 00445bd8 ==== 
 * signature: undefined FUN_00445bd8(void)
 * body: 00445bd8-00445bdf
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0044585d) overlaps instruction at (ram,0x0044585c)
    */

void __fastcall FUN_00445bd8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  bool in_ZF;
  char in_SF;
  char in_OF;
  float10 fVar6;
  float10 in_ST0;
  
  if (in_OF != in_SF) {
    while( true ) {
      param_2 = param_2 + 1;
      *(float *)(in_EAX + unaff_EBX * 4) = (float)in_ST0;
      if (*(int *)(param_1 + 0x3c) <= param_2) break;
      piVar2 = *(int **)(param_1 + 0x34);
      fVar6 = (float10)0.0;
      unaff_EBX = piVar2[param_2];
      iVar1 = *(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0x40) * unaff_EBX * 4;
      iVar5 = *(int *)(param_1 + 0x44);
      if (0 < iVar5) {
        piVar4 = piVar2;
        do {
          iVar3 = *piVar4;
          piVar4 = piVar4 + 1;
          iVar5 = iVar5 + -1;
          fVar6 = (float10)*(float *)(*(int *)(param_1 + 0x20) + iVar3 * 4) *
                  (float10)*(float *)(iVar1 + iVar3 * 4) + fVar6;
        } while (iVar5 != 0);
      }
      in_ST0 = fVar6 + (float10)*(float *)(iVar1 + piVar2[*(int *)(param_1 + 0x4c)] * 4);
      in_EAX = *(int *)(param_1 + 0x28);
    }
    return;
  }
  if (!in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


