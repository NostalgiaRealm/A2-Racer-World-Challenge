
/* ==== FUN_0040edb0 @ 0040edb0 ==== 
 * signature: undefined __register FUN_0040edb0(void)
 * body: 0040edb0-0040ee0f
 */

void FUN_0040edb0(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  pvVar2 = FUN_00405fd4();
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar3 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',extraout_ECX);
    pvVar2 = FUN_00405fd4();
    *(undefined4 *)((int)pvVar2 + 0xc) = uVar3;
  }
  pvVar2 = FUN_00405fd4();
  iVar1 = *(int *)((int)pvVar2 + 8);
  pvVar2 = FUN_00405fd4();
  FUN_0040f040(*(int **)((int)pvVar2 + 0xc),iVar1);
  uVar3 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',extraout_ECX_00);
  pvVar2 = FUN_00405fd4();
  *(undefined4 *)((int)pvVar2 + 8) = uVar3;
  return;
}


