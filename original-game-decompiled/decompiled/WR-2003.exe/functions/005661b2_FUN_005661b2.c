
/* ==== FUN_005661b2 @ 005661b2 ==== 
 * signature: undefined FUN_005661b2(void)
 * body: 005661b2-005661ed
 */

int __thiscall FUN_005661b2(int param_1,int param_2)

{
  int iVar1;
  
  if (((byte)*(undefined4 *)(param_1 + 4) & 0xf) != 3) {
    iVar1 = FUN_00565d8a();
    if (iVar1 == 0) {
      *(uint *)(param_1 + 4) =
           (*(uint *)(param_1 + 4) ^ (*(int *)(param_2 + 4) << 0x1c) >> 0x1c) & 0xf ^
           *(uint *)(param_1 + 4);
    }
  }
  return param_1;
}


