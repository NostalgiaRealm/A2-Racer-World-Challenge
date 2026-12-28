
/* ==== FUN_005aec40 @ 005aec40 ==== 
 * signature: undefined FUN_005aec40(void)
 * body: 005aec40-005aecc0
 */

undefined4 * __thiscall
FUN_005aec40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,ushort param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0057f9d0(param_2,param_3,param_4,param_5,param_6);
    *(ushort *)(puVar1 + 0xd) = param_7;
    *puVar1 = &PTR_FUN_0061faa4;
    puVar1[0xe] = (uint)param_7 * 3;
    puVar1[0xf] = param_8;
    puVar1[0x10] = 0;
    *(undefined2 *)(puVar1 + 0x11) = 0;
    puVar1[0x12] = 0;
  }
  FUN_0057e860(puVar1);
  param_1[0x40] = 0;
  *param_1 = &PTR_FUN_0061f9dc;
  return param_1;
}


