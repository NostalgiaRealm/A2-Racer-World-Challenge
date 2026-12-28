
/* ==== FUN_00503350 @ 00503350 ==== 
 * signature: undefined FUN_00503350(void)
 * body: 00503350-0050338f
 */

undefined4 FUN_00503350(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  FUN_00475d20(s_Tracks_0062bba0);
  puVar3 = local_4;
  uVar1 = FUN_00503250(puVar3);
  uVar2 = param_1;
  thunk_FUN_00480530(param_1,uVar1);
  FUN_004804f0(uVar2,uVar1,puVar3);
  FUN_00475e70();
  return param_1;
}


