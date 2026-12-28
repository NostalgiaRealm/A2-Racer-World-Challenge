
/* ==== FUN_0042e44a @ 0042e44a ==== 
 * signature: undefined __register FUN_0042e44a(int param_1)
 * body: 0042e44a-0042e44b
 */

void FUN_0042e44a(int param_1)

{
  int iVar1;
  HGDIOBJ pvVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != 0) {
    if (*(char *)(*(int *)(iVar1 + 0x14) + 0x10) == '\x01') {
      uStack_18 = FUN_0042c684(iVar1,'\x02');
      uStack_14 = (int)*(uint *)(param_1 + 0xc) >> 1;
      if (uStack_14 < 0) {
        uStack_14 = uStack_14 + (uint)((*(uint *)(param_1 + 0xc) & 1) != 0);
      }
      uStack_14 = *(int *)(param_1 + 0x54) - uStack_14;
      uStack_10 = FUN_0042c6f0(*(int *)(param_1 + 0x60),'\x02');
      uStack_10 = uStack_10 + uStack_18;
      uStack_c = uStack_14 + *(int *)(param_1 + 0xc);
    }
    else {
      uStack_18 = (int)*(uint *)(param_1 + 0xc) >> 1;
      if (uStack_18 < 0) {
        uStack_18 = uStack_18 + (uint)((*(uint *)(param_1 + 0xc) & 1) != 0);
      }
      uStack_18 = *(int *)(param_1 + 0x50) - uStack_18;
      uStack_14 = FUN_0042c684(iVar1,'\x01');
      uStack_10 = uStack_18 + *(int *)(param_1 + 0xc);
      uStack_c = FUN_0042c6f0(*(int *)(param_1 + 0x60),'\x01');
      uStack_c = uStack_c + uStack_14;
    }
    pvVar2 = (HGDIOBJ)FUN_00416f08(*(int *)(param_1 + 0x10));
    pvVar2 = SelectObject(*(HDC *)(param_1 + 0x58),pvVar2);
    PatBlt(*(HDC *)(param_1 + 0x58),uStack_18,uStack_14,uStack_10 - uStack_18,uStack_c - uStack_14,
           0x5a0049);
    SelectObject(*(HDC *)(param_1 + 0x58),pvVar2);
  }
  return;
}


