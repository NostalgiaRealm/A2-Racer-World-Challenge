
/* ==== FUN_0043eb21 @ 0043eb21 ==== 
 * signature: undefined __register FUN_0043eb21(int * param_1, int param_2, undefined4 param_3)
 * body: 0043eb21-0043ec26
 */

void FUN_0043eb21(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  int local_1c [2];
  int local_14 [2];
  undefined4 local_c;
  int local_8;
  
  puVar3 = &stack0xfffffffc;
  local_8 = param_2;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    if (*(int *)(*(int *)(param_2 + 8) + 4) == 1) {
      for (piVar1 = FUN_00421c54(*(HWND *)(*(int *)(param_2 + 8) + 0xc));
          (piVar1 != (int *)0x0 && (piVar1[0x54] == 0)); piVar1 = (int *)piVar1[9]) {
      }
      if (piVar1 == (int *)0x0) {
        return;
      }
      iVar2 = piVar1[0x54];
      FUN_0040e70c(0,0,local_1c);
      FUN_004245b4(piVar1,local_1c,local_14);
      local_c = FUN_00406a48((undefined2 *)local_14);
    }
    else {
      iVar2 = FUN_0043eae4((int *)param_1[0x8c],param_2,param_3,(int)&stack0xfffffffc);
      if (iVar2 == 0) {
        iVar2 = FUN_0043eae4((int *)param_1[0x1b],extraout_EDX,puVar3,(int)&stack0xfffffffc);
      }
      FUN_0040e70c(0,0,local_1c);
      FUN_004245b4(param_1,local_1c,local_14);
      local_c = FUN_00406a48((undefined2 *)local_14);
    }
    if ((*(byte *)(param_1 + 0x84) & 8) == 0) {
      FUN_00442b70(DAT_0044a7c8,iVar2);
    }
    else {
      FUN_00442b7c();
      FUN_00442b7c();
    }
  }
  else {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


