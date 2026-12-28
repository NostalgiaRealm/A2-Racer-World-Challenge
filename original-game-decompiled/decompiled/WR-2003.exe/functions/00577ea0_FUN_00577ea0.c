
/* ==== FUN_00577ea0 @ 00577ea0 ==== 
 * signature: undefined FUN_00577ea0(void)
 * body: 00577ea0-00577ebd
 */

uint __thiscall FUN_00577ea0(int param_1,int param_2)

{
  return (*(uint *)(&DAT_00651da0 + param_2 * 4) & *(uint *)(param_1 + 0x1c)) >>
         ((byte)(&DAT_00651db0)[param_2] & 0x1f);
}


