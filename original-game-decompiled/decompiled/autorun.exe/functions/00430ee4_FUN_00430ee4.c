
/* ==== FUN_00430ee4 @ 00430ee4 ==== 
 * signature: undefined1 __register FUN_00430ee4(int * param_1, int * param_2)
 * body: 00430ee4-00430fa2
 */

undefined1 FUN_00430ee4(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x430efc;
    iVar2 = FUN_004306f0(param_1);
    puStack_20 = (undefined1 *)0x430f05;
    iVar3 = FUN_004306f0(param_2);
    if (iVar2 == iVar3) {
      puStack_20 = (undefined1 *)0x430f19;
      iVar2 = FUN_004306f0(param_1);
      uVar6 = extraout_ECX;
      if (iVar2 == 0) {
        puStack_20 = (undefined1 *)0x430f24;
        iVar2 = FUN_004306f0(param_2);
        uVar6 = extraout_ECX_00;
        if (iVar2 == 0) {
          uVar1 = FUN_00430fc7();
          return uVar1;
        }
      }
      puStack_20 = (undefined1 *)0x430f3d;
      piVar4 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',uVar6);
      pcStack_24 = thunk_FUN_00403480;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x430f58;
      puStack_20 = &stack0xfffffffc;
      FUN_00431424(param_1,(int)piVar4);
      pcStack_2c = (code *)0x430f64;
      piVar5 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',extraout_ECX_01);
      pcStack_30 = thunk_FUN_00403480;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      FUN_00431424(param_2,(int)piVar5);
      FUN_00430ea4(piVar4,piVar5);
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_00430faa;
      pcStack_30 = (code *)0x430fa2;
      uVar1 = FUN_00402d60(piVar5);
      return uVar1;
    }
  }
  uVar1 = FUN_00430fc7();
  return uVar1;
}


