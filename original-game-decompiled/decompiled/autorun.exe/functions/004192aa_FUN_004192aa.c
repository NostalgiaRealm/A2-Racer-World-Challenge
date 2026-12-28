
/* ==== FUN_004192aa @ 004192aa ==== 
 * signature: int * __register FUN_004192aa(char * param_1, char * param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, char param_7, undefined4 param_8, int * param_9)
 * body: 004192aa-004192ab
 */

/* WARNING: Instruction at (ram,0x0041937d) overlaps instruction at (ram,0x0041937a)
    */
/* WARNING: Control flow encountered bad instruction data */

int * FUN_004192aa(char *param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6,char param_7,undefined4 param_8,int *param_9)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int iVar5;
  undefined1 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined8 in_MM7;
  int *in_stack_00000000;
  
  cVar2 = (char)param_2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  *param_2 = *param_2 + cVar2;
  cVar2 = cVar2 + (char)((uint)unaff_EBX >> 8);
  cVar3 = (char)param_3 + '\x02';
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + cVar3;
  *param_1 = *param_1 + (char)param_1;
  if (*param_1 != '\0') {
    unaff_EDI[unaff_EBP + 0x2f900040] = unaff_EDI[unaff_EBP + 0x2f900040] + (char)param_1 + '\x01';
    param_1 = param_1 + 2;
    unaff_EDI[unaff_EBP + 0x2f980040] = unaff_EDI[unaff_EBP + 0x2f980040] + cVar2;
  }
  unaff_EDI[unaff_EBP + 0x2cf40040] = unaff_EDI[unaff_EBP + 0x2cf40040] + cVar3;
  param_1[2] = param_1[2] + cVar3;
  *(char *)(param_3 + 3) = *(char *)(param_3 + 3) + cVar2;
  uVar4 = (undefined2)CONCAT31((int3)((uint)param_2 >> 8),cVar2);
  uVar1 = in(uVar4);
  *unaff_EDI = uVar1;
  iVar5 = (int)((longlong)*(int *)(param_1 + 0x6c740024) * 0x6472616f);
  out(*(undefined4 *)(iVar5 + 1),uVar4);
  if ((longlong)iVar5 != (longlong)*(int *)(param_1 + 0x6c740024) * 0x6472616f) {
    psubsb(in_MM7,*(undefined8 *)(iVar5 + 5));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((undefined4 *)(iVar5 + 1) == (undefined4 *)0x0) {
    *(char *)param_9 = (char)*param_9 + (char)param_9;
    *(char *)param_9 = (char)*param_9 + (char)param_9;
  }
  else {
    cVar2 = '\0';
    if (param_7 != '\0') {
      param_9 = (int *)FUN_00403060((int)param_9,param_7,param_8,param_4,param_5);
      param_8 = extraout_ECX;
      cVar2 = extraout_DL;
    }
    iVar5 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',param_8);
    param_9[1] = iVar5;
    iVar5 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',extraout_ECX_00);
    param_9[2] = iVar5;
    FUN_004193b8((int)param_9,CONCAT22(extraout_var,3),(int)&PTR_FUN_00415758);
    FUN_004193b8((int)param_9,CONCAT22(extraout_var_00,0xe),(int)&PTR_FUN_00415758);
    FUN_004193b8((int)param_9,CONCAT22(extraout_var_01,2),(int)&PTR_FUN_00415894);
    in_stack_00000000 = param_9;
    if (cVar2 == '\0') {
      return param_9;
    }
  }
  FUN_004030b8(param_9);
  *in_FS_OFFSET = param_4;
  return in_stack_00000000;
}


