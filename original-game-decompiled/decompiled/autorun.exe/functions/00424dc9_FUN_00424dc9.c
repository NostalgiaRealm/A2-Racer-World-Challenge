
/* ==== FUN_00424dc9 @ 00424dc9 ==== 
 * signature: undefined1 __register FUN_00424dc9(void)
 * body: 00424dc9-00424dcb
 */

undefined1 FUN_00424dc9(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int in_stack_00000004;
  RECT RStack_28;
  tagRECT tStack_18;
  undefined1 uStack_5;
  
  uStack_5 = 1;
  puVar1 = *(undefined4 **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x24) + 0x134);
  iVar2 = FUN_0040f1f8((int)puVar1,*(int *)(in_stack_00000004 + -4));
  do {
    do {
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      iVar3 = FUN_0040f19c(puVar1,iVar2);
    } while ((*(char *)(iVar3 + 0x47) == '\0') || ((*(byte *)(iVar3 + 0x40) & 0x40) == 0));
    FUN_00424444(iVar3,&RStack_28.left);
    IntersectRect(&tStack_18,(RECT *)(in_stack_00000004 + -0x14),&RStack_28);
    BVar4 = EqualRect(&tStack_18,(RECT *)(in_stack_00000004 + -0x14));
  } while (BVar4 == 0);
  return uStack_5;
}


