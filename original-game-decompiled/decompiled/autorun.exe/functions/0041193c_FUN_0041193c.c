
/* ==== FUN_0041193c @ 0041193c ==== 
 * signature: undefined __register FUN_0041193c(int param_1, char * param_2)
 * body: 0041193c-004119fb
 */

void FUN_0041193c(int param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint local_10;
  int *local_c;
  int local_8;
  
  pcStack_18 = (code *)0x411955;
  local_8 = param_1;
  uVar1 = FUN_00407b94(param_2,*(char **)(param_1 + 0x70));
  if (((char)uVar1 != '\0') && (in_stack_0000000c._2_2_ != 0)) {
    pcStack_18 = (code *)0x411970;
    uVar2 = FUN_00413488(local_8,extraout_EDX,extraout_ECX);
    uVar3 = extraout_ECX_00;
    if ((char)uVar2 != '\n') {
      *(int *)(local_8 + 0x10) = *(int *)(local_8 + 0x10) + -1;
      pcStack_18 = (code *)0x411982;
      FUN_004135e8(local_8,extraout_EDX_00,extraout_ECX_00);
      *(undefined1 *)(local_8 + 0x74) = 1;
      pcStack_18 = (code *)0x41198e;
      FUN_00411878();
      uVar3 = extraout_ECX_01;
    }
    pcStack_18 = (code *)0x41199a;
    local_c = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',uVar3);
    pcStack_1c = thunk_FUN_00403480;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00411ce4(local_8,&local_10,4);
    (**(code **)*local_c)(local_c,local_10);
    FUN_00411ce4(local_8,(undefined4 *)local_c[1],local_10);
    *(undefined1 *)(local_8 + 0x74) = 1;
    (*in_stack_0000000c)(in_stack_00000010,local_c);
    *in_FS_OFFSET = uStack_20;
    pcStack_18 = FUN_00411a03;
    pcStack_1c = (code *)0x4119fb;
    FUN_00402d60(local_c);
    return;
  }
  return;
}


