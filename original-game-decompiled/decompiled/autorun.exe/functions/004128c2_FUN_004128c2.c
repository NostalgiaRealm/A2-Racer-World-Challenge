
/* ==== FUN_004128c2 @ 004128c2 ==== 
 * signature: undefined __register FUN_004128c2(int * param_1, int * param_2)
 * body: 004128c2-004128c3
 */

void FUN_004128c2(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int *piStack_18;
  int *piStack_14;
  int iStack_c;
  int *piStack_8;
  
  puStack_28 = &stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  iStack_c = 0;
  pcStack_2c = thunk_FUN_00403480;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_38 = thunk_FUN_004032f8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x4128ff;
  piStack_8 = param_2;
  FUN_004133a4((int)param_1,&iStack_c,0);
  pcStack_44 = thunk_FUN_004032f8;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  iVar5 = 1;
  puStack_40 = &stack0xfffffffc;
  iVar1 = FUN_00403c68(iStack_c);
  piStack_14 = piStack_8;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  iVar2 = iVar5;
  while( true ) {
    for (; (iVar5 <= iVar1 && (*(char *)(iStack_c + -1 + iVar5) != '.')); iVar5 = iVar5 + 1) {
    }
    FUN_00403e70(iStack_c,iVar2,iVar5 - iVar2,param_1 + 0x1c);
    if (iVar1 < iVar5) break;
    iVar2 = FUN_00402f80(*piStack_14);
    puVar3 = (undefined4 *)FUN_0040cfec(iVar2,(undefined1 *)param_1[0x1c]);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00411cd8((int)param_1,extraout_EDX,extraout_ECX);
    }
    piStack_18 = (int *)0x0;
    if (**(char **)*puVar3 == '\a') {
      piStack_18 = (int *)FUN_0040d058(piStack_14,puVar3);
    }
    uVar4 = FUN_00402ed8(piStack_18,(int)&PTR_FUN_0040dc34);
    if ((char)uVar4 == '\0') {
      FUN_004128a8(uVar4,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
    }
    piStack_14 = piStack_18;
    iVar5 = iVar5 + 1;
    iVar2 = iVar5;
  }
  iVar2 = FUN_00402f80(*piStack_14);
  puVar3 = (undefined4 *)FUN_0040cfec(iVar2,(undefined1 *)param_1[0x1c]);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    (**(code **)(*piStack_14 + 4))(piStack_14,param_1);
    *(undefined1 *)(param_1 + 0x1d) = 1;
    if (param_1[0x1c] != 0) {
      FUN_00411cd8((int)param_1,extraout_EDX_01,extraout_ECX_01);
    }
  }
  else {
    FUN_00412d18(param_1,piStack_14,puVar3);
  }
  *in_FS_OFFSET = uStack_48;
  FUN_00412a33();
  return;
}


