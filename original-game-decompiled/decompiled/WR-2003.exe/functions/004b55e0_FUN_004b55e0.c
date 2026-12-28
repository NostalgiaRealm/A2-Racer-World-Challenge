
/* ==== FUN_004b55e0 @ 004b55e0 ==== 
 * signature: undefined FUN_004b55e0(void)
 * body: 004b55e0-004b561e
 */

void __thiscall FUN_004b55e0(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    param_2 = 0;
    break;
  case 1:
    param_2 = 3;
    break;
  case 2:
    param_2 = 1;
    break;
  case 3:
    param_2 = 2;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    _AIL_set_3D_speaker_type_8(*(int *)(param_1 + 0x78),param_2);
  }
  return;
}


