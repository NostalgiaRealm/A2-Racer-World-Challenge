
/* ==== FUN_00405807 @ 00405807 ==== 
 * signature: undefined * __register FUN_00405807(undefined * param_1, undefined1 param_2)
 * body: 00405807-00405858
 */

undefined * FUN_00405807(undefined *param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if ((*(int *)(param_1 + 4) != 0xd7b2) &&
     ((param_1 != &DAT_0044a218 || (FUN_0040571a(&DAT_0044a218), iRam0044a21c != 0xd7b2)))) {
    puVar2 = (undefined *)FUN_004027a8(0x69);
    return puVar2;
  }
  do {
    if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8)) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14)) = param_2;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      return param_1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
  } while (iVar1 == 0);
  FUN_004027a8(iVar1);
  return param_1;
}


