
/* ==== FUN_004892e0 @ 004892e0 ==== 
 * signature: undefined FUN_004892e0(void)
 * body: 004892e0-00489376
 */

undefined4 FUN_004892e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar3 = 0;
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_004766f0(param_1);
  iVar1 = 0x19;
  local_4 = 0;
  do {
    FUN_00475330(&param_1,s_Batch_d_0063263c,iVar3);
    iVar2 = FUN_004774d0(param_1 + 6);
    if (iVar2 != 0) {
      FUN_00489380(iVar2,&local_4);
      iVar1 = iVar1 + 10;
    }
    FUN_00475e70();
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar1);
  return local_4;
}


