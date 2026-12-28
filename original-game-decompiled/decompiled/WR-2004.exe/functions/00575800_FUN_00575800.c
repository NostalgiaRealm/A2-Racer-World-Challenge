
/* ==== FUN_00575800 @ 00575800 ==== 
 * signature: undefined FUN_00575800(void)
 * body: 00575800-00575899
 */

undefined4 * __fastcall FUN_00575800(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    *puVar1 = &PTR_FUN_00612814;
    FUN_00538a60(0);
    FUN_00538a60(0);
    *puVar1 = &PTR_FUN_0061246c;
    puVar1[2] = 0;
    FUN_004f72f0(0);
    FUN_005b0eb0(0);
    *puVar1 = &PTR_FUN_00612d64;
    *(undefined2 *)(puVar1 + 5) = 0;
  }
  FUN_005888f0(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  return puVar1;
}


