
/* ==== FUN_004fa090 @ 004fa090 ==== 
 * signature: undefined FUN_004fa090(void)
 * body: 004fa090-004fa11c
 */

undefined4 * __thiscall FUN_004fa090(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00423d90(0xa8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0049fd30(param_2,param_1);
    *(undefined1 *)(puVar2 + 0x22) = 0;
    FUN_00477f20();
    puVar2[0x24] = 2;
    puVar2[0x25] = 0;
    *puVar2 = &PTR_FUN_00619dc4;
    puVar2[0x26] = 0;
    puVar2[0x27] = DAT_00666fb8;
    puVar2[0x28] = DAT_00666fbc;
    uVar1 = DAT_00666fc0;
    *puVar2 = &PTR_FUN_0061a5b8;
    puVar2[0x29] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


