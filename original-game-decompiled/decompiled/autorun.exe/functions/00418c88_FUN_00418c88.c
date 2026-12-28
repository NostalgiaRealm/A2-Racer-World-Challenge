
/* ==== FUN_00418c88 @ 00418c88 ==== 
 * signature: undefined1 __register FUN_00418c88(int * param_1, int * param_2)
 * body: 00418c88-00418d9b
 */

undefined1 FUN_00418c88(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x418ca0;
    iVar4 = FUN_00402ca8(param_1);
    puStack_20 = (undefined1 *)0x418ca9;
    iVar5 = FUN_00402ca8(param_2);
    if (iVar4 == iVar5) {
      bVar1 = true;
      goto LAB_00418cb3;
    }
  }
  bVar1 = false;
LAB_00418cb3:
  puStack_20 = (undefined1 *)0x418cbd;
  cVar2 = (**(code **)(*param_1 + 0x1c))();
  if (cVar2 == '\0') {
    puStack_20 = (undefined1 *)0x418cc8;
    cVar2 = (**(code **)(*param_2 + 0x1c))();
    if (cVar2 == '\0') {
      if (bVar1) {
        puStack_20 = (undefined1 *)0x418d06;
        piVar6 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',extraout_ECX);
        pcStack_24 = thunk_FUN_00403480;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        pcStack_2c = (code *)0x418d21;
        puStack_20 = &stack0xfffffffc;
        (**(code **)(*param_1 + 0x44))(param_1,piVar6);
        pcStack_2c = (code *)0x418d2d;
        piVar7 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',extraout_ECX_00);
        pcStack_30 = thunk_FUN_00403480;
        uStack_34 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_34;
        pcStack_2c = (code *)&stack0xfffffffc;
        (**(code **)(*param_2 + 0x44))(param_2,piVar7);
        iVar4 = FUN_00410c68(piVar6);
        iVar5 = FUN_00410c68(piVar7);
        if (iVar4 == iVar5) {
          uVar8 = FUN_00410c68(piVar6);
          FUN_00407b20((int *)piVar6[1],(int *)piVar7[1],uVar8);
        }
        *in_FS_OFFSET = uStack_34;
        pcStack_2c = FUN_00418da3;
        pcStack_30 = (code *)0x418d9b;
        uVar3 = FUN_00402d60(piVar7);
        return uVar3;
      }
      return 0;
    }
  }
  puStack_20 = (undefined1 *)0x418cd3;
  cVar2 = (**(code **)(*param_1 + 0x1c))();
  if (cVar2 != '\0') {
    puStack_20 = (undefined1 *)0x418cde;
    (**(code **)(*param_2 + 0x1c))();
  }
  uVar3 = FUN_00418dc0();
  return uVar3;
}


