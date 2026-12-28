
/* ==== FUN_0045f8a8 @ 0045f8a8 ==== 
 * signature: undefined FUN_0045f8a8(void)
 * body: 0045f8a8-0045f8af
 */

undefined4 * __thiscall
FUN_0045f8a8(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5
            )

{
  int iVar1;
  undefined4 *puVar2;
  byte unaff_BL;
  
  iVar1 = CONCAT31((int3)((uint)(param_1 + 1) >> 8),(byte)(param_1 + 1) & unaff_BL);
  puVar2 = (undefined4 *)(iVar1 + 1);
  *(undefined4 *)(iVar1 + 5) = 0;
  *(undefined4 *)(iVar1 + 9) = 0;
  *(undefined1 *)(iVar1 + 0xd) = param_3;
  *(undefined1 *)(iVar1 + 0xe) = param_4;
  *(undefined1 *)(iVar1 + 0xf) = param_5;
  *puVar2 = &PTR_FUN_00615f7c;
  FUN_00478090(param_2);
  *puVar2 = &PTR_FUN_00615f94;
  return puVar2;
}


