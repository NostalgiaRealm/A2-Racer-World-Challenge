
/* ==== FUN_004f56e0 @ 004f56e0 ==== 
 * signature: undefined FUN_004f56e0(void)
 * body: 004f56e0-004f576c
 */

undefined4 * __thiscall FUN_004f56e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0xa8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0049d650(param_2,param_1);
    *(undefined1 *)(puVar2 + 0x22) = 0;
    FUN_00475cf0();
    puVar2[0x24] = 2;
    puVar2[0x25] = 0;
    *puVar2 = &PTR_FUN_0060ddcc;
    puVar2[0x26] = 0;
    puVar2[0x27] = DAT_00658938;
    puVar2[0x28] = DAT_0065893c;
    uVar1 = DAT_00658940;
    *puVar2 = &PTR_FUN_0060e5dc;
    puVar2[0x29] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


