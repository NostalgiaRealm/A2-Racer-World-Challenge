
/* ==== FUN_0040ee40 @ 0040ee40 ==== 
 * signature: undefined __register FUN_0040ee40(void)
 * body: 0040ee40-0040eeb1
 */

void FUN_0040ee40(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  
  pvVar2 = FUN_00405fd4();
  FUN_00402d60(*(int **)((int)pvVar2 + 8));
  pvVar2 = FUN_00405fd4();
  uVar3 = FUN_0040f284(*(undefined4 **)((int)pvVar2 + 0xc));
  pvVar2 = FUN_00405fd4();
  *(undefined4 *)((int)pvVar2 + 8) = uVar3;
  pvVar2 = FUN_00405fd4();
  iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + 8);
  pvVar2 = FUN_00405fd4();
  FUN_0040f08c(*(int **)((int)pvVar2 + 0xc),iVar1 + -1);
  pvVar2 = FUN_00405fd4();
  if (*(int *)(*(int *)((int)pvVar2 + 0xc) + 8) == 0) {
    pvVar2 = FUN_00405fd4();
    FUN_0040bdd8((undefined4 *)((int)pvVar2 + 0xc));
  }
  return;
}


