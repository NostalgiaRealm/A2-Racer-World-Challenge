
/* ==== FUN_0047eeb0 @ 0047eeb0 ==== 
 * signature: undefined FUN_0047eeb0(void)
 * body: 0047eeb0-0047eee0
 */

undefined4 * __fastcall FUN_0047eeb0(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 1) = 0x77;
  *param_1 = &PTR_FUN_00617974;
  iVar1 = DAT_00664be4;
  if (DAT_00664be4 == 0) {
    iVar1 = FUN_0047e2e0();
  }
  param_1[2] = iVar1 + 0xcc;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = &PTR_FUN_0061796c;
  return param_1;
}


