
/* ==== FUN_0042c418 @ 0042c418 ==== 
 * signature: bool __register FUN_0042c418(int param_1)
 * body: 0042c418-0042c45c
 */

bool FUN_0042c418(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_004303b4(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x62) != '\0')) {
    iVar2 = FUN_0042c380(param_1);
    ImageList_EndDrag();
    bVar1 = iVar2 != 0;
    *(undefined1 *)(param_1 + 0x62) = 0;
    FUN_0042c2a4(param_1,-1);
    ShowCursor(-1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


