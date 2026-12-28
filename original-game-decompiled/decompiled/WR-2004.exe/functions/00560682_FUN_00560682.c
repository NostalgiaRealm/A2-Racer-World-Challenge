
/* ==== FUN_00560682 @ 00560682 ==== 
 * signature: undefined FUN_00560682(void)
 * body: 00560682-005606bd
 */

int __thiscall FUN_00560682(int param_1,int param_2)

{
  int iVar1;
  
  if (((byte)*(undefined4 *)(param_1 + 4) & 0xf) != 3) {
    iVar1 = FUN_0056025a();
    if (iVar1 == 0) {
      *(uint *)(param_1 + 4) =
           (*(uint *)(param_1 + 4) ^ (*(int *)(param_2 + 4) << 0x1c) >> 0x1c) & 0xf ^
           *(uint *)(param_1 + 4);
    }
  }
  return param_1;
}


