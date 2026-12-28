
/* ==== FUN_00572a40 @ 00572a40 ==== 
 * signature: undefined FUN_00572a40(void)
 * body: 00572a40-00572a5d
 */

uint __thiscall FUN_00572a40(int param_1,int param_2)

{
  return ((&DAT_0064378c)[param_2] & *(uint *)(param_1 + 0x1c)) >>
         ((byte)(&DAT_0064379c)[param_2] & 0x1f);
}


