
/* ==== FUN_00433278 @ 00433278 ==== 
 * signature: undefined4 __register FUN_00433278(int param_1)
 * body: 00433278-004332c0
 */

undefined4 FUN_00433278(int param_1)

{
  undefined4 uVar1;
  HMENU pHVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_00402ed8(*(int **)(param_1 + 4),(int)&PTR_FUN_0043207c);
    if ((char)uVar1 == '\0') {
      pHVar2 = CreateMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    else {
      pHVar2 = CreatePopupMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_00432410((undefined4 *)PTR_PTR_00449aac);
    }
    FUN_0043306c(param_1);
  }
  return *(undefined4 *)(param_1 + 0x28);
}


