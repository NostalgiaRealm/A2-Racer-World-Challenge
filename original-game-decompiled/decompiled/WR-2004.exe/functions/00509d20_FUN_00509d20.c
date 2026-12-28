
/* ==== FUN_00509d20 @ 00509d20 ==== 
 * signature: undefined FUN_00509d20(void)
 * body: 00509d20-00509da1
 */

undefined4 FUN_00509d20(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475d20(s_Common_0063b25c);
  puVar4 = local_8;
  uVar1 = FUN_0054f7f0(local_8);
  puVar3 = local_4;
  FUN_00480530(puVar3,uVar1);
  FUN_004804f0(puVar3,uVar1,puVar4);
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar1 = FUN_004766f0(local_4);
  FUN_00475e70();
  return uVar1;
}


