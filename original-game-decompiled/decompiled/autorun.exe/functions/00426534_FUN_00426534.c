
/* ==== FUN_00426534 @ 00426534 ==== 
 * signature: undefined __register FUN_00426534(int * param_1, int * param_2, char param_3)
 * body: 00426534-00426618
 */

void FUN_00426534(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar2 = FUN_00402ed8(param_2,(int)&PTR_FUN_0042f4d8);
  if ((char)uVar2 == '\0') goto LAB_004265fe;
  if (param_3 == '\0') {
LAB_00426592:
    FUN_00424a5c((int)param_1,(uint *)param_2[0x15]);
  }
  else {
    FUN_00424a2c((int)param_1,&local_8);
    uVar4 = local_8 == 0;
    if ((bool)uVar4) goto LAB_00426592;
    FUN_00424a2c((int)param_1,(int *)&local_c);
    FUN_00403d78(local_c,(uint *)param_1[2]);
    if ((bool)uVar4) goto LAB_00426592;
  }
  if (param_3 == '\0') {
LAB_004265ab:
    (**(code **)(*param_1 + 0x5c))(param_1,*(undefined1 *)((int)param_2 + 0x59));
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
    if (cVar1 == '\x01') goto LAB_004265ab;
  }
  if ((param_3 == '\0') || (param_1[0x1c] == 0)) {
    FUN_00403a3c(param_1 + 0x1c,(undefined4 *)param_2[0x18]);
    uVar2 = extraout_ECX_01;
    uVar3 = extraout_EDX_01;
  }
  if ((param_3 == '\0') || (*(char *)((int)param_1 + 0x47) == '\x01')) {
    FUN_00424944(param_1,CONCAT31((int3)((uint)uVar3 >> 8),*(undefined1 *)((int)param_2 + 0x6a)),
                 uVar2);
  }
  if ((param_3 == '\0') || (*(short *)((int)param_1 + 0x10a) == 0)) {
    param_1[0x42] = param_2[0xc];
    param_1[0x43] = param_2[0xd];
  }
LAB_004265fe:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00426620;
  pcStack_20 = (code *)0x426618;
  FUN_00403a0c((int *)&local_c,2);
  return;
}


