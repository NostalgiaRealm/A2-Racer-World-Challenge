
/* ==== FUN_005c38e8 @ 005c38e8 ==== 
 * signature: undefined FUN_005c38e8(void)
 * body: 005c38e8-005c38ef
 */

uint __thiscall FUN_005c38e8(int param_1,uint param_2)

{
  uint uVar1;
  char in_AL;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + -0xc) = *(char *)(unaff_EBP + -0xc) << 2;
  uVar2 = (uint)(byte)(in_AL + 0x85);
  uVar4 = *(uint *)(param_1 + 0x14);
  if (uVar4 != 0) {
    uVar1 = *(uint *)(uVar4 + 4);
    if (uVar4 == param_2) {
      *(uint *)(param_1 + 0x14) = uVar1;
      return uVar1;
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      while (uVar3 = uVar1, uVar3 != param_2) {
        uVar1 = *(uint *)(uVar3 + 4);
        uVar4 = uVar3;
        if (*(uint *)(uVar3 + 4) == 0) {
          return 0;
        }
      }
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(uVar3 + 4);
        *(uint *)(uVar4 + 4) = uVar2;
      }
    }
  }
  return uVar2;
}


