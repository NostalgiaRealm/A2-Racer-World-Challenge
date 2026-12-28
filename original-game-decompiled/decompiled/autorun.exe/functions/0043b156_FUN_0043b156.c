
/* ==== FUN_0043b156 @ 0043b156 ==== 
 * signature: undefined __register FUN_0043b156(int * param_1, int * param_2)
 * body: 0043b156-0043b157
 */

void FUN_0043b156(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x40))(param_2,&iStack_30);
    iStack_30 = iStack_30 - (uint)*(ushort *)(param_1[0x7c] + 0x1a);
    iStack_28 = iStack_28 + (uint)*(ushort *)(param_1[0x7c] + 0x1a);
    iStack_2c = iStack_2c - (uint)*(ushort *)(param_1[0x7d] + 0x1a);
    iStack_24 = iStack_24 + (uint)*(ushort *)(param_1[0x7d] + 0x1a);
    FUN_004245b4(param_2,&iStack_30,aiStack_18);
    FUN_004245e0(param_1,aiStack_18,&iStack_20);
    iStack_30 = iStack_20;
    iStack_2c = iStack_1c;
    FUN_004245b4(param_2,&iStack_28,aiStack_18);
    FUN_004245e0(param_1,aiStack_18,&iStack_20);
    iVar1 = iStack_30;
    iStack_28 = iStack_20;
    iStack_24 = iStack_1c;
    if (iStack_30 < 0) {
      FUN_0043a9f4(param_1[0x7c],*(int *)(param_1[0x7c] + 0xc) + iStack_30);
    }
    else {
      iVar2 = FUN_004244a0(param_1);
      iVar3 = iStack_28;
      if (iVar2 < iStack_28) {
        iVar2 = FUN_004244a0(param_1);
        if (iVar2 < iVar3 - iVar1) {
          iStack_28 = FUN_004244a0(param_1);
          iStack_28 = iStack_28 + iStack_30;
        }
        iVar1 = param_1[0x7c];
        iVar3 = FUN_004244a0(param_1);
        FUN_0043a9f4(iVar1,(*(int *)(iVar1 + 0xc) + iStack_28) - iVar3);
      }
    }
    iVar1 = iStack_2c;
    if (iStack_2c < 0) {
      FUN_0043a9f4(param_1[0x7d],*(int *)(param_1[0x7d] + 0xc) + iStack_2c);
    }
    else {
      iVar2 = FUN_004244e4(param_1);
      iVar3 = iStack_24;
      if (iVar2 < iStack_24) {
        iVar2 = FUN_004244e4(param_1);
        if (iVar2 < iVar3 - iVar1) {
          iStack_24 = FUN_004244e4(param_1);
          iStack_24 = iStack_24 + iStack_2c;
        }
        iVar1 = param_1[0x7d];
        iVar3 = FUN_004244e4(param_1);
        FUN_0043a9f4(iVar1,(*(int *)(iVar1 + 0xc) + iStack_24) - iVar3);
      }
    }
  }
  return;
}


