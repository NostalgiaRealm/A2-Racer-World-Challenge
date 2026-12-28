
/* ==== FUN_00543e90 @ 00543e90 ==== 
 * signature: undefined FUN_00543e90(void)
 * body: 00543e90-00543f09
 */

undefined4 FUN_00543e90(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_4 [4];
  
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar3 = FUN_00503350(local_4);
  uVar3 = FUN_004766f0(uVar3);
  FUN_00475e70();
  cVar1 = FUN_00548af0(uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_00548c10();
    return uVar3;
  }
  return uVar3;
}


