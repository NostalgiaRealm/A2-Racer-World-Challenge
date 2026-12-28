
/* ==== FUN_00425068 @ 00425068 ==== 
 * signature: undefined __register FUN_00425068(int * param_1, char param_2, int param_3)
 * body: 00425068-00425129
 */

void FUN_00425068(int *param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  tagPOINT tStack_1c;
  LONG LStack_14;
  LONG LStack_10;
  
  uVar1 = FUN_00402ed8(param_1,(int)&PTR_FUN_00438804);
  if (((char)uVar1 != '\0') && (*(char *)((int)param_1 + 0x8b) != '\x01')) {
    piVar2 = FUN_0040ab24((int *)&DAT_0040dac4,'\x01',(undefined4 *)PTR_PTR_00449ca0);
    FUN_004034b8(piVar2);
  }
  FUN_004259fc(param_1);
  if ((DAT_0044a750 == 0) || (DAT_0044a750 == -1)) {
    DAT_0044a750 = 0;
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      GetCursorPos(&tStack_1c);
      FUN_004245e0(param_1,&tStack_1c.x,&LStack_14);
      tStack_1c.x = LStack_14;
      tStack_1c.y = LStack_10;
      uVar1 = FUN_00406a48((undefined2 *)&tStack_1c);
      FUN_004259c8((int)param_1,0x202,0,uVar1);
    }
    if (param_3 < 0) {
      param_3 = *(int *)(DAT_0044a740 + 8);
    }
    if (DAT_0044a750 != -1) {
      FUN_00422fbc(param_1,param_2,param_3);
    }
  }
  return;
}


