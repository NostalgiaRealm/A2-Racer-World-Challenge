
/* ==== FUN_0041d184 @ 0041d184 ==== 
 * signature: LPCRITICAL_SECTION __register FUN_0041d184(char * param_1, int param_2, int param_3)
 * body: 0041d184-0041d18b
 */

/* WARNING: Instruction at (ram,0x0041d252) overlaps instruction at (ram,0x0041d250)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d23c) */

LPCRITICAL_SECTION FUN_0041d184(char *param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  uint *puVar5;
  char extraout_DL;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  undefined4 uStack00000010;
  LPCRITICAL_SECTION in_stack_00000014;
  undefined1 *in_stack_0000001c;
  undefined2 in_stack_0000002c;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  char in_stack_0000004c;
  undefined4 in_stack_00000050;
  LPCRITICAL_SECTION in_stack_00000054;
  
  *(int *)(unaff_EBX + -0x7d) = *(int *)(unaff_EBX + -0x7d) + 0x56 + (uint)in_CF;
  *(uint *)(param_2 + -0x7d) = *(uint *)(param_2 + -0x7d) & 0x4e;
  puVar5 = (uint *)(param_3 + 1);
  cVar1 = (char)param_1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  bVar2 = cVar1 + (char)unaff_EBX;
  pbVar3 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar2);
  *puVar5 = *puVar5 << 1 | (uint)((int)*puVar5 < 0);
  *pbVar3 = *pbVar3 & bVar2;
  *pbVar3 = *pbVar3 + bVar2;
  if (*pbVar3 != 0) {
    unaff_EDI[unaff_EBP + 0x2f900040] = unaff_EDI[unaff_EBP + 0x2f900040] + bVar2 + 1;
    pbVar3 = pbVar3 + 2;
    unaff_EDI[unaff_EBP + 0x2f980040] = unaff_EDI[unaff_EBP + 0x2f980040] + (char)param_2;
  }
  unaff_EDI[unaff_EBP + 0x2cf40040] = unaff_EDI[unaff_EBP + 0x2cf40040] + (char)puVar5;
  pbVar3[2] = pbVar3[2] + (char)puVar5;
  bVar4 = (char)param_3 + 2;
  bVar2 = *unaff_EDI;
  *unaff_EDI = *unaff_EDI + bVar4;
  if (*unaff_EDI != 0) {
    if (!CARRY1(bVar2,bVar4)) {
      out(*in_stack_0000001c,in_stack_0000002c);
      cVar1 = '\0';
      if (in_stack_0000004c != '\0') {
        in_stack_00000054 =
             (LPCRITICAL_SECTION)
             FUN_00403060((int)in_stack_00000054,in_stack_0000004c,in_stack_00000050,
                          in_stack_00000044,in_stack_00000048);
        cVar1 = extraout_DL;
      }
      InitializeCriticalSection((LPCRITICAL_SECTION)&in_stack_00000054->RecursionCount);
      if (cVar1 != '\0') {
        FUN_004030b8((int *)in_stack_00000054);
        *in_FS_OFFSET = in_stack_00000044;
      }
      return in_stack_00000054;
    }
    uStack00000010 = 0x41d255;
    EnterCriticalSection(in_stack_00000014);
    return in_stack_00000014;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


