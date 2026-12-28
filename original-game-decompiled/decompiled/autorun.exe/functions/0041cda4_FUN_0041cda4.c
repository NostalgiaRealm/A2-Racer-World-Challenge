
/* ==== FUN_0041cda4 @ 0041cda4 ==== 
 * signature: undefined __register FUN_0041cda4(int param_1)
 * body: 0041cda4-0041ce19
 */

void FUN_0041cda4(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined1 auStack_14 [2];
  short local_12;
  ushort local_10;
  undefined1 local_c [4];
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int **)(iVar1 + 0xc) != (int *)0x0)) {
    FUN_00410c5c(*(int **)(iVar1 + 0xc),0);
    uStack_18 = 0x41cdd1;
    FUN_00410ca0(*(int **)(iVar1 + 0xc),auStack_14,6);
    if (local_12 != 0) {
      if (local_12 == 1) {
        uStack_18 = 6;
        FUN_00418454(*(int **)(iVar1 + 0xc),local_c,(uint)local_10,(int *)(iVar1 + 0x10),
                     (int *)(param_1 + 0x24));
      }
      else {
        uStack_18 = 0x41ce0d;
        FUN_00417900();
      }
    }
    *(undefined4 *)(iVar1 + 8) = uStack_18;
  }
  return;
}


