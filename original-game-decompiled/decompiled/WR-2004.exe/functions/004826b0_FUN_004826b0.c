
/* ==== FUN_004826b0 @ 004826b0 ==== 
 * signature: undefined FUN_004826b0(void)
 * body: 004826b0-00482ac4
 */

void __thiscall FUN_004826b0(int param_1,undefined4 param_2,int *param_3)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined1 local_14 [4];
  undefined4 *local_10;
  undefined1 local_8 [4];
  int iStack_4;
  
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475eb0(&param_2);
  FUN_00475fd0(&DAT_00631ff4);
  FUN_00475d20(s_bitmaps_006321d8);
  piVar2 = param_3;
  (**(code **)(*param_3 + 0xd0))(&param_3,local_14,local_8);
  FUN_00475e60(&iStack_4);
  FUN_00475e70();
  FUN_00475eb0(&stack0xffffffe8);
  FUN_00475e70();
  FUN_00475e70();
  iVar3 = FUN_00564320(unaff_EBP + 6,0);
  if (iVar3 < 0) {
    FUN_00475d20(unaff_EBP + 6);
    FUN_00475eb0(local_8);
    FUN_00475fd0(&DAT_00632490);
    FUN_00475d20(s_bitmaps_006321d8);
    (**(code **)(*piVar2 + 0xd0))(&iStack_4,&stack0xffffffe0,&stack0xffffffe8);
    FUN_00475e60(&iStack_4);
    FUN_00475e70();
    FUN_00475eb0(local_14);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
  }
  puVar4 = (undefined4 *)FUN_00592a80(unaff_EBP + 6,&DAT_00658a60);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_10 = puVar4;
  iVar3 = FUN_004799e0(0x3c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0059ad00();
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x1420) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x1420) = iVar3;
  iStack_4 = **(int **)(iVar3 + 0x24);
  if (iStack_4 == 0) {
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = FUN_0046fec0();
    }
    FUN_00459330(0,&iStack_4);
  }
  FUN_004f72f0(puVar4);
  *(undefined4 *)(*(int *)(param_1 + 0x1420) + 0x18) = 2;
  iStack_4 = **(int **)(*(int *)(param_1 + 0x1420) + 0x24);
  if (iStack_4 == 0) {
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = FUN_0046fec0();
    }
    FUN_00459330(0,&iStack_4);
  }
  *(undefined4 *)(iStack_4 + 0xc) = 0;
  puVar4 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar4 = &PTR_FUN_006088a8;
    puVar4[6] = 0;
    puVar4[7] = 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  if (*(int *)(param_1 + 0x1428) != 0) {
    FUN_00401960();
  }
  *(undefined4 **)(param_1 + 0x1428) = puVar4;
  puVar4[6] = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x1428) + 0x1c) = 0;
  puVar4 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar4 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar4[6] = 3;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  if (*(int *)(param_1 + 0x1424) != 0) {
    FUN_00401960();
  }
  *(undefined4 **)(param_1 + 0x1424) = puVar4;
  FUN_0045e3b0(0,0);
  FUN_0045e3b0(1,1);
  puVar4 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar4 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar4 + 6) = 0;
    puVar4[7] = 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  if (*(int *)(param_1 + 0x142c) != 0) {
    FUN_00401960();
  }
  *(undefined4 **)(param_1 + 0x142c) = puVar4;
  FUN_0045e3b0(1,9);
  *(undefined1 *)(*(int *)(param_1 + 0x142c) + 0x18) = 0;
  FUN_00407b60(4,7,10);
  puVar1 = (ushort *)(*(int *)(param_1 + 0x142c) + 0x14);
  *puVar1 = *puVar1 | 1;
  *(ushort *)(*(int *)(param_1 + 0x142c) + 0x14) =
       *(ushort *)(*(int *)(param_1 + 0x142c) + 0x14) & 0xffed | 0xc;
  *(ushort *)(*(int *)(param_1 + 0x142c) + 0x14) =
       *(ushort *)(*(int *)(param_1 + 0x142c) + 0x14) & 0xfeff | 0xe0;
  if (local_10 != (undefined4 *)0x0) {
    piVar2 = local_10 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*local_10)(1);
    }
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


