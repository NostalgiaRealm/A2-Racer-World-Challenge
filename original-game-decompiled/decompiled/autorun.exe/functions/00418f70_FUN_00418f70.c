
/* ==== FUN_00418f70 @ 00418f70 ==== 
 * signature: undefined __register FUN_00418f70(int * param_1, char param_2)
 * body: 00418f70-0041904c
 */

void FUN_00418f70(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  uVar1 = 0;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x418f87;
    param_1 = (int *)FUN_00403060((int)param_1,param_2,0,in_stack_ffffffd4,in_stack_ffffffd8);
    uVar1 = extraout_ECX;
  }
  pcStack_34 = thunk_FUN_00403480;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  FUN_00402d30(param_1,'\0',uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_FUN_00415758;
  FUN_004052c8((undefined4 *)PTR_PTR_00449c24,(int *)&local_8);
  FUN_004190f0(param_1,&DAT_0041907c,local_8,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_FUN_00415758;
  FUN_004052c8((undefined4 *)PTR_PTR_00449abc,(int *)&local_c);
  FUN_004190f0(param_1,&DAT_00419088,local_c,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_FUN_004159d4;
  FUN_004052c8((undefined4 *)PTR_PTR_00449ab8,(int *)&local_10);
  FUN_004190f0(param_1,&DAT_00419094,local_10,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_FUN_00415894;
  FUN_004052c8((undefined4 *)PTR_PTR_00449ab4,(int *)&local_14);
  FUN_004190f0(param_1,FUN_004190a0,local_14,ppuVar2,uVar1);
  *in_FS_OFFSET = ppuVar2;
  FUN_00403a0c((int *)&local_14,4);
  return;
}


