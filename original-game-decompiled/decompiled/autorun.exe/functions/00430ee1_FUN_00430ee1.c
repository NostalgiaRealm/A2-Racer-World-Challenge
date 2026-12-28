
/* ==== FUN_00430ee1 @ 00430ee1 ==== 
 * signature: undefined __register FUN_00430ee1(int * param_1, int * param_2)
 * body: 00430ee1-00430ee3
 */

void FUN_00430ee1(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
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
    iVar1 = FUN_004306f0(param_1);
    puStack_20 = (undefined1 *)0x430f05;
    iVar2 = FUN_004306f0(param_2);
    if (iVar1 == iVar2) {
      puStack_20 = (undefined1 *)0x430f19;
      iVar1 = FUN_004306f0(param_1);
      uVar5 = extraout_ECX;
      if (iVar1 == 0) {
        puStack_20 = (undefined1 *)0x430f24;
        iVar1 = FUN_004306f0(param_2);
        uVar5 = extraout_ECX_00;
        if (iVar1 == 0) {
          FUN_00430fc7();
          return;
        }
      }
      puStack_20 = (undefined1 *)0x430f3d;
      piVar3 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',uVar5);
      pcStack_24 = thunk_FUN_00403480;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x430f58;
      puStack_20 = &stack0xfffffffc;
      FUN_00431424(param_1,(int)piVar3);
      pcStack_2c = (code *)0x430f64;
      piVar4 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',extraout_ECX_01);
      pcStack_30 = thunk_FUN_00403480;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      FUN_00431424(param_2,(int)piVar4);
      FUN_00430ea4(piVar3,piVar4);
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_00430faa;
      pcStack_30 = (code *)0x430fa2;
      FUN_00402d60(piVar4);
      return;
    }
  }
  FUN_00430fc7();
  return;
}


